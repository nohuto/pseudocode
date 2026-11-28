/*
 * XREFs of AddCbxItemToComboBox @ 0x1804E6490
 * Callers:
 *     AddCbxItemToComboBoxCallback @ 0x1804E6520 (AddCbxItemToComboBoxCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddCbxItemToComboBox(HWND a1, int *a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  int *v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+3Ch] [rbp-2Ch]
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+44h] [rbp-24h]
  int v15; // [rsp+48h] [rbp-20h]
  __int64 v16; // [rsp+50h] [rbp-18h]

  v8 = *a2;
  v9 = *((_QWORD *)a2 + 1);
  v10 = a2 + 4;
  v12 = a2[135];
  v13 = a2[136];
  v14 = a2[137];
  v15 = a2[138];
  v4 = *((_QWORD *)a2 + 71);
  v11 = 260;
  v16 = v4;
  v5 = SendMessageW(a1, 0x40Bu, 0LL, (LPARAM)&v8);
  v6 = v5;
  result = (v5 >> 31) & 0x80004005;
  *a3 = v6;
  return result;
}
