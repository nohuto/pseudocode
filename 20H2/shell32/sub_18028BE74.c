/*
 * XREFs of sub_18028BE74 @ 0x18028BE74
 * Callers:
 *     sub_18028C42C @ 0x18028C42C (sub_18028C42C.c)
 * Callees:
 *     sub_180058164 @ 0x180058164 (sub_180058164.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

struct _PEB *__fastcall sub_18028BE74(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _PEB *result; // rax
  _QWORD *pShimData; // rbx
  _WORD v8[264]; // [rsp+30h] [rbp-228h] BYREF

  result = NtCurrentPeb();
  pShimData = result->pShimData;
  if ( pShimData )
    pShimData = (_QWORD *)pShimData[558];
  if ( pShimData )
  {
    result = (struct _PEB *)sub_180058164((__int64)L"\\InProcServer32", a1, v8, a4, 0LL);
    if ( (int)result >= 0 )
      return (struct _PEB *)((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, const IID *, __int64))pShimData)(
                              v8,
                              a1,
                              0LL,
                              &stru_1805F4A28,
                              a3);
  }
  return result;
}
