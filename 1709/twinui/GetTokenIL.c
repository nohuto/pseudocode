/*
 * XREFs of GetTokenIL @ 0x180475CF8
 * Callers:
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1801A7E38 (-IsProcessLowIL@@YAJPEAX@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x180475BE0 (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MAN.c)
 */

__int64 __fastcall GetTokenIL(void *hToken, unsigned int *psmrid, unsigned int a3)
{
  HRESULT v4; // edi
  _TOKEN_MANDATORY_LABEL *v5; // rbx
  _TOKEN_MANDATORY_LABEL *ptml; // [rsp+38h] [rbp+10h] BYREF

  *psmrid = 0;
  ptml = 0LL;
  v4 = SHQueryToken<_TOKEN_MANDATORY_LABEL>(hToken, (int)psmrid, a3, &ptml);
  if ( v4 >= 0 )
  {
    v5 = ptml;
    *psmrid = *GetSidSubAuthority(ptml->Label.Sid, 0);
    LocalFree(v5);
  }
  return (unsigned int)v4;
}
