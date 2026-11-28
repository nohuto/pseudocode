/*
 * XREFs of sub_18042CC90 @ 0x18042CC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180430E0C @ 0x180430E0C (sub_180430E0C.c)
 *     sub_180431284 @ 0x180431284 (sub_180431284.c)
 */

__int64 __fastcall sub_18042CC90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // eax

  *(_QWORD *)a4 = 0LL;
  v4 = a1 - 72;
  *(_DWORD *)(a4 + 8) = -1;
  v6 = -2147467259;
  v7 = sub_180430E0C(a1 - 72);
  if ( v7 != -1 )
    return (unsigned int)sub_180431284(v4, v7, a4);
  return v6;
}
