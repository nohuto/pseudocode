/*
 * XREFs of UrlHashA @ 0x1800ABE10
 * Callers:
 *     UrlHashW @ 0x1800ABE70 (UrlHashW.c)
 * Callees:
 *     lstrlenA @ 0x18001EE80 (lstrlenA.c)
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x1800AACC4 (-_HashData@@YAXPEBEKPEAEK@Z.c)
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
