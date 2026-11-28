/*
 * XREFs of sub_180468BA0 @ 0x180468BA0
 * Callers:
 *     sub_18046A09C @ 0x18046A09C (sub_18046A09C.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

__int64 __fastcall sub_180468BA0(__int64 a1)
{
  char *v1; // rbx
  unsigned __int16 v2; // r8
  int v3; // eax
  HRESULT v4; // eax
  void *v6; // [rsp+20h] [rbp-18h]

  v1 = (char *)(a1 + 472);
  if ( !*(_QWORD *)(a1 + 472) )
  {
    CoTaskMemFree(0LL);
    v3 = sub_180019B04(hInstance, 33191LL, v2, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v6, v1);
    if ( v3 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x29u, (__int64)&unk_180645C90, v3);
      CoTaskMemFree(*(LPVOID *)v1);
      v4 = SHStrDupW(&pszStart, (LPWSTR *)v1);
      if ( v4 < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x2Au, (__int64)&unk_180645C90, v4);
        *(_QWORD *)v1 = 0LL;
      }
    }
  }
  return *(_QWORD *)v1;
}
