/*
 * XREFs of sub_18020CBB0 @ 0x18020CBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18020DAF0 @ 0x18020DAF0 (sub_18020DAF0.c)
 *     sub_18020DFA0 @ 0x18020DFA0 (sub_18020DFA0.c)
 */

__int64 __fastcall sub_18020CBB0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  result = sub_18020DAF0(a1, a2, &v4);
  if ( (int)result >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
    sub_1800444F8((__int64 *)(a1 + 1208));
    CoTaskMemFree(*(LPVOID *)(a1 + 1192));
    *(_QWORD *)(a1 + 1192) = v4;
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
    return sub_18020DFA0(a1, 1LL);
  }
  return result;
}
