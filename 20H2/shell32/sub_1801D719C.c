/*
 * XREFs of sub_1801D719C @ 0x1801D719C
 * Callers:
 *     sub_1801CB48C @ 0x1801CB48C (sub_1801CB48C.c)
 *     sub_1801CD934 @ 0x1801CD934 (sub_1801CD934.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1801CEDD4 @ 0x1801CEDD4 (sub_1801CEDD4.c)
 *     sub_1801D0B08 @ 0x1801D0B08 (sub_1801D0B08.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

unsigned int __fastcall sub_1801D719C(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  int v4; // eax
  HWND v5; // rcx
  void *v7; // [rsp+20h] [rbp-18h]
  LPCWSTR lpString; // [rsp+50h] [rbp+18h] BYREF

  v4 = sub_180019B04(
         hInstance,
         a2,
         a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
         v7,
         (char *)&lpString);
  v5 = *(HWND *)(a1 + 696);
  if ( v4 < 0 )
    return SetDlgItemTextW(v5, 14680, &pszStart);
  SetDlgItemTextW(v5, 14680, lpString);
  return (unsigned int)LocalFree((HLOCAL)lpString);
}
