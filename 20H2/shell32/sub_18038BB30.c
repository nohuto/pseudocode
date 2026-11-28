/*
 * XREFs of sub_18038BB30 @ 0x18038BB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038D010 @ 0x18038D010 (sub_18038D010.c)
 */

__int64 __fastcall sub_18038BB30(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  result = sub_18038D010(a1 - 16, &v4);
  if ( (int)result >= 0 )
    *a2 = v4;
  return result;
}
