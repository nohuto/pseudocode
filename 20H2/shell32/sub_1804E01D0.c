/*
 * XREFs of sub_1804E01D0 @ 0x1804E01D0
 * Callers:
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 * Callees:
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     sub_1804DEF50 @ 0x1804DEF50 (sub_1804DEF50.c)
 *     sub_1804E2348 @ 0x1804E2348 (sub_1804E2348.c)
 */

__int64 __fastcall sub_1804E01D0(__int64 a1, int *a2, int a3, char a4)
{
  int v4; // esi
  int v8; // r15d
  __int64 v9; // rbp
  int v10; // ebx
  int v11; // esi
  __int64 v12; // rax

  v4 = 0;
  if ( (unsigned int)(a3 - 3) <= 1 )
    v4 = sub_1804DEF50(a1, a2, 0);
  v8 = *(_DWORD *)(a1 + 324);
  v9 = (__int64)a2 + 10;
  v10 = sub_1804E2348(a1, v8, v4, 0, v9, a4);
  if ( v10 < 0 )
  {
    v10 = sub_1804E2348(a1, v8, v4, 1, v9, a4);
    if ( v10 < 0 )
      v10 = sub_1804E2348(a1, v8, v4, 2, v9, a4);
  }
  v11 = -2147467259;
  if ( v10 >= 0 )
  {
    v12 = sub_1800A7B40(*(int **)a1, v10);
    v11 = sub_180092B40(v12, v9, 0, 0);
    if ( v11 >= 0 )
    {
      *(_DWORD *)(sub_1800A7B40(*(int **)a1, v10) + 1488) = 0;
      *(_DWORD *)(a1 + 324) = v10;
      sub_1800C9634(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", v10);
    }
  }
  return (unsigned int)v11;
}
