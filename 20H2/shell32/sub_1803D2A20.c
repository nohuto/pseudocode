/*
 * XREFs of sub_1803D2A20 @ 0x1803D2A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D22B0 @ 0x1803D22B0 (sub_1803D22B0.c)
 */

__int64 __fastcall sub_1803D2A20(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0;
  result = sub_1803D22B0((_DWORD *)(a1 - 40), &v5);
  if ( (int)result >= 0 )
  {
    LOBYTE(v3) = v5 == 3;
    *a2 = v3;
  }
  return result;
}
