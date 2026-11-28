/*
 * XREFs of ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x1804C5D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x1800AA960 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 */

char __fastcall CUserAssist::IsLoggerEnabled(CUserAssist *this, const struct _GUID *a2)
{
  struct UALOG_INFO near **UALogInfo; // rcx

  UALogInfo = _GetUALogInfo(a2);
  if ( UALogInfo )
    return *((_BYTE *)UALogInfo + 8) == 0;
  else
    return 5;
}
