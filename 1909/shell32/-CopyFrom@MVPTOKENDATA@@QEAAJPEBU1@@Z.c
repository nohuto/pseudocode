/*
 * XREFs of ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x1802FB888
 * Callers:
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FB59C (-CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x1802FBD10 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x1802FCFF0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x1802FE884 (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FEC74 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x180301878 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x180301DD0 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall MVPTOKENDATA::CopyFrom(MVPTOKENDATA *this, const struct MVPTOKENDATA *a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  const WCHAR *v10; // r8
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  *((_WORD *)this + 8) = *((_WORD *)a2 + 8);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  v5 = -1LL;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v6 = *(const WCHAR **)a2;
  do
    ++v5;
  while ( v6[v5] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v6, v5, v12, (char **)this);
  if ( v9 >= 0 )
  {
    v10 = (const WCHAR *)*((_QWORD *)a2 + 1);
    do
      ++v2;
    while ( v10[v2] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v2, v13, (char **)this + 1);
    if ( v9 < 0 )
    {
      CoTaskMemFree(*(LPVOID *)this);
      *(_QWORD *)this = 0LL;
    }
  }
  return (unsigned int)v9;
}
