/*
 * XREFs of sub_18038C79C @ 0x18038C79C
 * Callers:
 *     sub_1800D8460 @ 0x1800D8460 (sub_1800D8460.c)
 *     sub_18038B1E0 @ 0x18038B1E0 (sub_18038B1E0.c)
 *     sub_18038BF70 @ 0x18038BF70 (sub_18038BF70.c)
 *     sub_18038C7E0 @ 0x18038C7E0 (sub_18038C7E0.c)
 * Callees:
 *     sub_1800C5630 @ 0x1800C5630 (sub_1800C5630.c)
 */

__int64 __fastcall sub_18038C79C(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *(volatile signed __int32 **)(a1 + 128);
  if ( v4 )
    result = sub_1800C5630(v4);
  *(_QWORD *)(a1 + 128) = a2;
  if ( a2 )
    *(_QWORD *)(a2 + 120) = a1;
  return result;
}
