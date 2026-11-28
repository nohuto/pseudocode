/*
 * XREFs of sub_1800B11F0 @ 0x1800B11F0
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 * Callees:
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_1800B12AC @ 0x1800B12AC (sub_1800B12AC.c)
 *     sub_1800B12F0 @ 0x1800B12F0 (sub_1800B12F0.c)
 *     sub_1800B1378 @ 0x1800B1378 (sub_1800B1378.c)
 *     sub_1800B1414 @ 0x1800B1414 (sub_1800B1414.c)
 */

__int64 __fastcall sub_1800B11F0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rbx

  v6 = 0;
  v7 = sub_1800B1414(a2, a3);
  v8 = v7;
  if ( v7 )
  {
    if ( (unsigned int)sub_1800B1378(v7) )
    {
      *(_QWORD *)(a1 + 208) = GetTickCount64();
      v6 = sub_180048940(a1, *(_DWORD *)(*(_QWORD *)(v8 + 24) + 16LL), *(unsigned __int16 **)(v8 + 8), 1);
      sub_1800B12F0(a1 + 176);
    }
    sub_1800B12AC((HLOCAL)v8);
  }
  SHCORE_187(a2, a3);
  return v6;
}
