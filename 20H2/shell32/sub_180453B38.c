/*
 * XREFs of sub_180453B38 @ 0x180453B38
 * Callers:
 *     sub_180453A78 @ 0x180453A78 (sub_180453A78.c)
 * Callees:
 *     sub_180454344 @ 0x180454344 (sub_180454344.c)
 */

__int64 __fastcall sub_180453B38(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // r10
  unsigned int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r11

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( (int)sub_180454344(
              a1,
              *(_QWORD *)(*(_QWORD *)a1 + 8LL),
              *(_QWORD *)(*(_QWORD *)a1 + 24LL),
              *(_QWORD *)(*(_QWORD *)a1 + 32LL),
              *(_QWORD *)(v1 + 8)) < 0
    || (int)sub_180454344(0, v2[2], v2[5], v2[6], *(_QWORD *)(v1 + 16)) < 0
    || *(_DWORD *)(v4 + 60) == v3 && *(_DWORD *)(v4 + 68) == v3 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    *(_QWORD *)(v4 + 72) = v5;
  }
  return v3;
}
