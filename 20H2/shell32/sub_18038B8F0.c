/*
 * XREFs of sub_18038B8F0 @ 0x18038B8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5630 @ 0x1800C5630 (sub_1800C5630.c)
 *     sub_18038D010 @ 0x18038D010 (sub_18038D010.c)
 *     sub_18038D654 @ 0x18038D654 (sub_18038D654.c)
 */

__int64 __fastcall sub_18038B8F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // ebx
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 16;
  v4 = sub_18038D010(a1 - 16, &lpMem);
  if ( v4 >= 0 )
  {
    v4 = sub_18038D654(v2, a2, lpMem);
    sub_1800C5630((volatile signed __int32 *)lpMem);
  }
  return (unsigned int)v4;
}
