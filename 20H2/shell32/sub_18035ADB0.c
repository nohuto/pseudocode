/*
 * XREFs of sub_18035ADB0 @ 0x18035ADB0
 * Callers:
 *     sub_1801335D0 @ 0x1801335D0 (sub_1801335D0.c)
 * Callees:
 *     sub_1801C898C @ 0x1801C898C (sub_1801C898C.c)
 *     sub_180360880 @ 0x180360880 (sub_180360880.c)
 */

__int64 __fastcall sub_18035ADB0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_1801C898C(a2, *(_DWORD *)(a1 + 208), 1u);
  if ( (int)result >= 0 )
    return sub_180360880(a1);
  return result;
}
