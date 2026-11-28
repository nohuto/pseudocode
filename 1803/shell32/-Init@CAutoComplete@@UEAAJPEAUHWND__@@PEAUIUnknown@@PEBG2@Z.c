/*
 * XREFs of ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800CF170
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CACLIShellFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AC8F0 (-QueryInterface@CACLIShellFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800CC5F4 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800CF258 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoComplete::Init(
        CAutoComplete *this,
        HWND a2,
        struct IUnknown *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v7; // edi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  void **v10; // r8
  HRESULT (__stdcall *v11)(IUnknown *, const IID *const, void **); // rax
  __int64 v12; // rbx
  HANDLE MutexW; // rax

  v7 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v7 = CAutoComplete::_CommonInit(this, a2, a4, a5);
      if ( v7 >= 0 )
      {
        if ( *((_QWORD *)this + 146) )
        {
          return (unsigned int)-2147418113;
        }
        else
        {
          QueryInterface = a3->lpVtbl->QueryInterface;
          if ( (char *)QueryInterface == (char *)CACLIShellFolder::QueryInterface )
            Interface = CACLIShellFolder::QueryInterface(
                          (CACLIShellFolder *)a3,
                          &GUID_00000101_0000_0000_c000_000000000046,
                          (void **)this + 146);
          else
            Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *))QueryInterface)(
                          a3,
                          &GUID_00000101_0000_0000_c000_000000000046);
          v7 = Interface;
          if ( Interface >= 0 )
          {
            v10 = (void **)((char *)this + 1176);
            v11 = a3->lpVtbl->QueryInterface;
            if ( (char *)v11 == (char *)CACLIShellFolder::QueryInterface )
              CACLIShellFolder::QueryInterface((CACLIShellFolder *)a3, &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062, v10);
            else
              ((void (__fastcall *)(struct IUnknown *, GUID *, void **))v11)(
                a3,
                &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
                v10);
            v12 = *((_QWORD *)this + 8);
            MutexW = CreateMutexW(0LL, 0, 0LL);
            *(_QWORD *)(v12 + 40) = MutexW;
            if ( !MutexW )
            {
              SafeRelease<CACJobManager>((CACJobManager **)this + 8);
              return (unsigned int)-2147467259;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
