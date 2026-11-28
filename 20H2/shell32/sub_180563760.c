/*
 * XREFs of sub_180563760 @ 0x180563760
 * Callers:
 *     sub_1805060B0 @ 0x1805060B0 (sub_1805060B0.c)
 * Callees:
 *     sub_18020FA48 @ 0x18020FA48 (sub_18020FA48.c)
 *     sub_1802116A8 @ 0x1802116A8 (sub_1802116A8.c)
 *     sub_1805634C8 @ 0x1805634C8 (sub_1805634C8.c)
 *     sub_1805639E0 @ 0x1805639E0 (sub_1805639E0.c)
 */

__int64 __fastcall sub_180563760(
        PCNZWCH lpString2,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  void *v6; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // r8
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  pv = 0LL;
  if ( StrCmpIW(lpString2, L"ko") && StrCmpIW(lpString2, L"ko-KR")
    || (unsigned int)sub_1802116A8((PMAPPING_SERVICE_INFO *)&qword_1806D8A70, a3) )
  {
    goto LABEL_6;
  }
  v10 = sub_18020FA48((PMAPPING_SERVICE_INFO *)&qword_1806D8A80, a3, (char **)&pv);
  v6 = pv;
  v11 = v10;
  if ( v10 >= 0 )
  {
    a3 = (const WCHAR *)pv;
LABEL_6:
    v12 = sub_1805639E0(lpString2);
    v11 = sub_1805634C8(v12, lpString2, v13, a3, a4, a5, a6);
  }
  CoTaskMemFree(v6);
  return v11;
}
