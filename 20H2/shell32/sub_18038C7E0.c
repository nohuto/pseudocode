/*
 * XREFs of sub_18038C7E0 @ 0x18038C7E0
 * Callers:
 *     sub_18038B1E0 @ 0x18038B1E0 (sub_18038B1E0.c)
 *     sub_18038BF70 @ 0x18038BF70 (sub_18038BF70.c)
 * Callees:
 *     sub_18038C79C @ 0x18038C79C (sub_18038C79C.c)
 */

__int64 __fastcall sub_18038C7E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 120) = a2;
  result = a2;
  if ( a2 )
    return sub_18038C79C(a2, a1);
  return result;
}
