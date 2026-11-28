/*
 * XREFs of ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x180100BB8
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180106788 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsPathInLibrary(
        const unsigned __int16 *a1,
        struct IShellLibrary *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned __int8 *a5)
{
  unsigned __int8 *v6; // r14
  int v7; // edi
  unsigned int i; // esi
  bool v9; // bl
  unsigned __int8 *v10; // rcx
  __int64 v11; // rcx
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = a3;
  v6 = a5;
  *a5 = 0;
  v15 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellLibrary *, __int64, GUID *, __int64 *))a2->lpVtbl->GetFolders)(
         a2,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v15);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v14);
    for ( i = 0; v7 >= 0; ++i )
    {
      if ( *v6 || i >= v14 )
        break;
      a5 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 **))(*(_QWORD *)v15 + 64LL))(v15, i, &a5);
      if ( v7 >= 0 )
      {
        v9 = 0;
        pv = 0LL;
        if ( (*(int (__fastcall **)(unsigned __int8 *, __int64, LPVOID *))(*(_QWORD *)a5 + 40LL))(a5, 2147844096LL, &pv) >= 0 )
          v9 = (PathComparePaths(pv, a1) & 2) != 0;
        if ( pv )
          CoTaskMemFree(pv);
        *v6 = v9;
      }
      v10 = a5;
      if ( a5 )
      {
        a5 = 0LL;
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  v11 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
