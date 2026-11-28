/*
 * XREFs of SHELL32_Printers_CreateBindInfo_0 @ 0x18001CBC0
 * Callers:
 *     sub_18001C974 @ 0x18001C974 (sub_18001C974.c)
 *     sub_1801DA2AC @ 0x1801DA2AC (sub_1801DA2AC.c)
 *     SHELL32_Printers_CreateBindInfo @ 0x1802AA000 (SHELL32_Printers_CreateBindInfo.c)
 * Callees:
 *     sub_18001CC80 @ 0x18001CC80 (sub_18001CC80.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall SHELL32_Printers_CreateBindInfo_0(__int64 a1, int a2, int a3, __int64 a4, void **ppv)
{
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *ppv = 0LL;
  v8 = (_DWORD *)sub_180040F50(0x20uLL);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805B1458;
    v8[3] = a2;
    v8[4] = a3;
    *((_QWORD *)v8 + 3) = a4;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_180596B60, &stru_1805F9308, ppv);
    sub_18001CC80(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
