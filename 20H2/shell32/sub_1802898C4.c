/*
 * XREFs of sub_1802898C4 @ 0x1802898C4
 * Callers:
 *     sub_180287530 @ 0x180287530 (sub_180287530.c)
 * Callees:
 *     sub_1802874FC @ 0x1802874FC (sub_1802874FC.c)
 *     sub_18028780C @ 0x18028780C (sub_18028780C.c)
 *     sub_180288934 @ 0x180288934 (sub_180288934.c)
 *     sub_180288AD8 @ 0x180288AD8 (sub_180288AD8.c)
 *     sub_180288B60 @ 0x180288B60 (sub_180288B60.c)
 *     sub_18028A0BC @ 0x18028A0BC (sub_18028A0BC.c)
 *     sub_18028A488 @ 0x18028A488 (sub_18028A488.c)
 *     sub_18028A530 @ 0x18028A530 (sub_18028A530.c)
 *     sub_18028AFC0 @ 0x18028AFC0 (sub_18028AFC0.c)
 *     sub_18028B05C @ 0x18028B05C (sub_18028B05C.c)
 *     sub_18028B0F8 @ 0x18028B0F8 (sub_18028B0F8.c)
 *     sub_18028B160 @ 0x18028B160 (sub_18028B160.c)
 *     sub_18028B1E4 @ 0x18028B1E4 (sub_18028B1E4.c)
 *     sub_18028B294 @ 0x18028B294 (sub_18028B294.c)
 */

__int64 __fastcall sub_1802898C4(__int64 a1, HWND a2, unsigned int a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  HWND DlgItem; // rax
  __int64 v14; // rax
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  int v20; // eax

  v5 = 0LL;
  if ( a3 > 0x464 )
  {
    v15 = a3 - 1125;
    if ( !v15 )
    {
      sub_18028780C(*(HWND *)(a1 + 72), a5);
      return v5;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          sub_180288B60(*(_QWORD *)(a1 + 80), (WCHAR *)a5);
          return v5;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          sub_180288934(*(_QWORD *)(a1 + 80), (const WCHAR *)a5);
          return v5;
        }
        if ( v19 != 1 )
          return v5;
        if ( a4 )
          v20 = sub_18028AFC0(a1, a5);
        else
          v20 = sub_18028B05C(a1, a5);
LABEL_32:
        LOBYTE(v5) = v20 >= 0;
        return v5;
      }
      if ( a4 )
      {
        v20 = sub_18028B160(a1, a5);
        goto LABEL_32;
      }
    }
    else if ( a4 )
    {
      v20 = sub_18028B0F8(a1, a5);
      goto LABEL_32;
    }
    v20 = sub_18028B1E4(a1, a5);
    goto LABEL_32;
  }
  if ( a3 == 1124 )
  {
    sub_180288AD8(*(_QWORD *)(a1 + 80), (CHAR *)a5);
    return v5;
  }
  v8 = a3 - 2;
  if ( !v8 )
  {
    sub_18028A488();
    sub_1802874FC(*(_QWORD *)(a1 + 80), 5LL, 0LL);
    return v5;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    sub_18028B294(a1, a2, (unsigned __int16)a5, WORD1(a5));
    return v5;
  }
  v10 = v9 - 11;
  if ( !v10 )
  {
    LOWORD(a4) = 2;
    return sub_18028A0BC(a1, a2, (unsigned __int16)a4);
  }
  v11 = v10 - 20;
  if ( !v11 )
  {
    v14 = 1LL;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 24) = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a5 + 28) = *(_DWORD *)(a1 + 112);
      return 0LL;
    }
    return v14;
  }
  v12 = v11 - 236;
  if ( v12 )
  {
    if ( v12 != 1 )
      return v5;
    return sub_18028A0BC(a1, a2, (unsigned __int16)a4);
  }
  sub_18028A530();
  DlgItem = GetDlgItem(a2, 1);
  LOBYTE(v5) = SetFocus(DlgItem) == 0LL;
  return v5;
}
