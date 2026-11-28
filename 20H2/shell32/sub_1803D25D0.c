/*
 * XREFs of sub_1803D25D0 @ 0x1803D25D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D22B0 @ 0x1803D22B0 (sub_1803D22B0.c)
 */

__int64 __fastcall sub_1803D25D0(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)sub_1803D22B0((_DWORD *)(a1 - 8), &v3) >= 0 )
    LOBYTE(v1) = v3 == 3;
  return v1;
}
