/*
 * XREFs of sub_180257A94 @ 0x180257A94
 * Callers:
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180257DC4 @ 0x180257DC4 (sub_180257DC4.c)
 */

__int64 sub_180257A94()
{
  HRESULT v0; // ebx
  ITypeLib *pptlib; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  GetModuleFileNameW(hInstance, Filename, 0x104u);
  v0 = LoadTypeLib(Filename, &pptlib);
  if ( v0 >= 0 )
  {
    sub_180257DC4();
    v0 = RegisterTypeLib(pptlib, Filename, 0LL);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v0;
}
