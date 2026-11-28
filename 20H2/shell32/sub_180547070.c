/*
 * XREFs of sub_180547070 @ 0x180547070
 * Callers:
 *     sub_18054BE90 @ 0x18054BE90 (sub_18054BE90.c)
 *     GsDriverEntry_0 @ 0x180551970 (GsDriverEntry_0.c)
 *     sub_180553290 @ 0x180553290 (sub_180553290.c)
 * Callees:
 *     sub_18054316C @ 0x18054316C (sub_18054316C.c)
 */

void __fastcall sub_180547070(__int64 a1, int *a2)
{
  HWND v4; // rcx
  int v5; // eax
  int v6; // r8d
  int v7; // r9d
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  WPARAM v11; // r8

  v4 = *(HWND *)(a1 + 16);
  if ( v4 )
  {
    v5 = sub_18054316C(v4, *(_QWORD *)(a1 + 104));
    v6 = *a2;
    v7 = (unsigned __int16)v5;
    v8 = HIWORD(v5);
    v9 = a2[1];
    if ( v9 <= v8 )
      LOWORD(v9) = v8;
    if ( v6 <= v7 )
      LOWORD(v6) = v7;
    v10 = ((unsigned __int16)v9 << 16) | (unsigned __int16)v6;
    if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
    {
      v11 = 1LL;
      *a2 = (unsigned __int16)v10;
    }
    else
    {
      v11 = 0LL;
      a2[1] = HIWORD(v10);
    }
    SendMessageW(*(HWND *)(a1 + 16), 0x463u, v11, (LPARAM)a2);
  }
}
