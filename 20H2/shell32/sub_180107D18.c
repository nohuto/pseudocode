/*
 * XREFs of sub_180107D18 @ 0x180107D18
 * Callers:
 *     sub_180107C28 @ 0x180107C28 (sub_180107C28.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     memset @ 0x180112A6C (memset.c)
 */

LPWSTR __fastcall sub_180107D18(LPWSTR pszPath, __int64 a2, __int64 a3, __int64 a4)
{
  memset(pszPath, 0, 0x208uLL);
  memset(pszPath + 260, 0, 0x208uLL);
  *((_QWORD *)pszPath + 130) = 0LL;
  *((_DWORD *)pszPath + 262) = 0;
  sub_180055790(pszPath, 260LL, a2);
  PathRemoveFileSpecW(pszPath);
  sub_180055790(pszPath + 260, 260LL, a3);
  *((_QWORD *)pszPath + 130) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 48));
  return pszPath;
}
