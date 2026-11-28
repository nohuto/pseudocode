/*
 * XREFs of sub_18001AE58 @ 0x18001AE58
 * Callers:
 *     sub_1800078EC @ 0x1800078EC (sub_1800078EC.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 * Callees:
 *     SHELL32_777 @ 0x18001AEE0 (SHELL32_777.c)
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001AE58(const ITEMIDLIST *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( (int)sub_1800779BC(a1) >= 0 )
  {
    v3 = SHELL32_777(v5, a2, 64LL);
    (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
  }
  return v3;
}
