/*
 * XREFs of sub_180492CA0 @ 0x180492CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_972 @ 0x180246160 (SHELL32_972.c)
 *     sub_180494A40 @ 0x180494A40 (sub_180494A40.c)
 *     sub_180494AC8 @ 0x180494AC8 (sub_180494AC8.c)
 */

__int64 __fastcall sub_180492CA0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_18002347C(a2, 0LL, a3, (__int64)&stru_1805F46A0, &v7);
  if ( v4 >= 0 )
  {
    v4 = SHELL32_972(0, v7, 0x4300000u, 0x4300000u, (__int64)&stru_1805F6628, &punk);
    if ( v4 >= 0 )
    {
      v4 = sub_180494A40(a1, punk);
      if ( v4 >= 0 )
      {
        IUnknown_Set((IUnknown **)(a1 + 80), punk);
        v4 = sub_180494AC8(a1, v7);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v4;
}
