/*
 * XREFs of SHCreateCategoryEnum @ 0x180293C20
 * Callers:
 *     sub_18045EF64 @ 0x18045EF64 (sub_18045EF64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180293B90 @ 0x180293B90 (sub_180293B90.c)
 */

__int64 __fastcall SHCreateCategoryEnum(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        IUnknown *a9,
        __int64 a10,
        _QWORD *a11)
{
  int v15; // ebx
  IUnknown *punk; // [rsp+58h] [rbp-60h] BYREF

  *a11 = 0LL;
  v15 = sub_180293B90(0LL, &stru_18060F0C0, (void **)&punk);
  if ( v15 >= 0 )
  {
    IUnknown_SetSite(punk, a9);
    v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64, __int64, int, int, int, int, __int64))punk->lpVtbl[1].QueryInterface)(
            punk,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
    IUnknown_SetSite(punk, 0LL);
    if ( v15 >= 0 )
      v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(punk, a10, a11);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v15;
}
