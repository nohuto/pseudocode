/*
 * XREFs of sub_1804E41D0 @ 0x1804E41D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804E45B0 @ 0x1804E45B0 (sub_1804E45B0.c)
 *     sub_1804E45E8 @ 0x1804E45E8 (sub_1804E45E8.c)
 */

__int64 __fastcall sub_1804E41D0(__int64 a1, unsigned __int8 a2, __int64 a3, int a4)
{
  int v5; // eax
  int v6; // edi
  int v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)(a1 - 24));
  v10 = *(_QWORD *)(a1 + 92);
  v9 = *(_QWORD *)(a1 + 84);
  v8 = *(_DWORD *)(a1 + 76);
  v5 = *(_DWORD *)(a1 + 80);
  *(_BYTE *)(a1 + 72) = 1;
  v6 = sub_1804E45E8(a1 + 8, *(_QWORD *)(a1 - 48), a3, a2, (unsigned __int8)a3, v5, v8, v9, v10, a4);
  if ( v6 < 0 )
  {
    *(_BYTE *)(a1 + 72) = 0;
    sub_1804E45B0(a1 - 56);
  }
  return (unsigned int)v6;
}
