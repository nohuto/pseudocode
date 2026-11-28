/*
 * XREFs of UrlHashA @ 0x180001590
 * Callers:
 *     UrlHashW @ 0x1800014E0 (UrlHashW.c)
 * Callees:
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x1800015E8 (-_HashData@@YAXPEBEKPEAEK@Z.c)
 *     lstrlenA @ 0x1800513C0 (lstrlenA.c)
 */

HRESULT __stdcall UrlHashA(PCSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  unsigned int v6; // eax

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v6 = lstrlenA(pszUrl);
  _HashData((const unsigned __int8 *)pszUrl, v6, pbHash, cbHash);
  return 0;
}
