/*
 * XREFs of sub_1802FFDE0 @ 0x1802FFDE0
 * Callers:
 *     sub_1802FF9F0 @ 0x1802FF9F0 (sub_1802FF9F0.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     sub_1802FFF84 @ 0x1802FFF84 (sub_1802FFF84.c)
 */

__int64 __fastcall sub_1802FFDE0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r8d
  BOOL v6; // edi
  char v7[4]; // [rsp+30h] [rbp-18h]
  char v8[4]; // [rsp+30h] [rbp-18h]
  char v9[4]; // [rsp+30h] [rbp-18h]

  SHGetSetSettings((LPSHELLSTATEA)a2, *(_DWORD *)(a1 + 80), 0);
  result = sub_1802FFF84(a1, a2);
  v6 = result == 0;
  switch ( *(_DWORD *)(a1 + 80) )
  {
    case 1:
      *(_DWORD *)v9 = 0;
      sub_1800D26C0(12514, 0, v5, v6, 0LL, *(IUnknown **)(a1 + 8), *(_DWORD *)v9);
      result = v6 | *(_DWORD *)a2 & 0xFFFFFFFE;
      *(_DWORD *)a2 = result;
      break;
    case 2:
      *(_DWORD *)v8 = 0;
      sub_1800D26C0(12513, 0, v5, v6, 0LL, *(IUnknown **)(a1 + 8), *(_DWORD *)v8);
      result = (unsigned int)(2 * v6);
      *(_DWORD *)a2 = result | *(_DWORD *)a2 & 0xFFFFFFFD;
      break;
    case 0x800000:
      *(_DWORD *)v7 = 0;
      sub_1800D26C0(12516, 0, v5, v6, 0LL, *(IUnknown **)(a1 + 8), *(_DWORD *)v7);
      *(_DWORD *)(a2 + 28) &= ~8u;
      result = (unsigned int)(8 * v6);
      *(_DWORD *)(a2 + 28) |= result;
      break;
  }
  return result;
}
