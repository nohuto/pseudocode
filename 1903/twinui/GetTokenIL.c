/*
 * XREFs of GetTokenIL @ 0x1800A3848
 * Callers:
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800A37D4 (-IsProcessLowIL@@YAJPEAX@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x1800A38B4 (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MAN.c)
 */

__int64 __fastcall GetTokenIL(void *hToken, unsigned int *psmrid, int a3)
{
  int v4; // edi
  _TOKEN_MANDATORY_LABEL *v5; // rbx
  _TOKEN_MANDATORY_LABEL *ptml; // [rsp+38h] [rbp+10h] BYREF

  *psmrid = 0;
  ptml = 0LL;
  v4 = SHQueryToken<_TOKEN_MANDATORY_LABEL>(hToken, (_TOKEN_INFORMATION_CLASS)psmrid, a3, &ptml);
  if ( v4 >= 0 )
  {
    v5 = ptml;
    *psmrid = *GetSidSubAuthority(ptml->Label.Sid, 0);
    LocalFree(v5);
  }
  return (unsigned int)v4;
}
