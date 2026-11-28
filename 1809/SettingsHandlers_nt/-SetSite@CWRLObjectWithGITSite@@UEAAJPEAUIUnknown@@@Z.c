/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18015BC40
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18000E808 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180154A00 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x180156048 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1801605B0 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  int v6; // esi
  unsigned int v7; // ebp
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( !IsAgile((struct IUnknown *)this) || IsAgile(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 4, (__int64)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      return 0;
    }
    else
    {
      LODWORD(v9) = 0;
      v6 = GlobalInterfaceTable::s_Retrieve();
      if ( v6 >= 0 )
        v6 = ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, struct IUnknown *, GUID *, __int64 *))GlobalInterfaceTable::s_pGlobalInterfaceTable->RegisterInterfaceInGlobal)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v9);
      if ( v6 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v7 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 6) = v9;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( v7 )
          GlobalInterfaceTable::Revoke(v7);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v4 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    v9 = v4;
    v5 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( v5 )
      GlobalInterfaceTable::Revoke(v5);
    else
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v6 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (unsigned int)v6;
}
