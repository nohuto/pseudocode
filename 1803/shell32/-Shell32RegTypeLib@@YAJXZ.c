/*
 * XREFs of ?Shell32RegTypeLib@@YAJXZ @ 0x1801E23A4
 * Callers:
 *     DllInstall @ 0x1801E36F0 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterTypeLibrary@@YAHPEBU_GUID@@@Z @ 0x1801E2680 (-UnregisterTypeLibrary@@YAHPEBU_GUID@@@Z.c)
 */

__int64 Shell32RegTypeLib(void)
{
  const struct _GUID *v0; // rcx
  HRESULT v1; // ebx
  ITypeLib *pptlib; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  GetModuleFileNameW(g_hinst, Filename, 0x104u);
  v1 = LoadTypeLib(Filename, &pptlib);
  if ( v1 >= 0 )
  {
    UnregisterTypeLibrary(v0);
    v1 = RegisterTypeLib(pptlib, Filename, 0LL);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v1;
}
