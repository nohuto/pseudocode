/*
 * XREFs of sub_1800DF218 @ 0x1800DF218
 * Callers:
 *     sub_1800DFC54 @ 0x1800DFC54 (sub_1800DFC54.c)
 *     sub_1800DFDB0 @ 0x1800DFDB0 (sub_1800DFDB0.c)
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 *     sub_18023C9A0 @ 0x18023C9A0 (sub_18023C9A0.c)
 *     sub_18043AF8C @ 0x18043AF8C (sub_18043AF8C.c)
 *     sub_18043B234 @ 0x18043B234 (sub_18043B234.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800DF218(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  ULONG_PTR Cookie; // [rsp+30h] [rbp-38h] BYREF

  Cookie = 0LL;
  ActivateActCtx(*(HANDLE *)(a1 + 568), &Cookie);
  v9 = (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(a1 + 552))(a2, a3, a4, a5);
  if ( Cookie )
    DeactivateActCtx(0, Cookie);
  return v9;
}
