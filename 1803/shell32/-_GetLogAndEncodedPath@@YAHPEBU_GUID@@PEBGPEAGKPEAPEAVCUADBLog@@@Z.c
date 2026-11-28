/*
 * XREFs of ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18001DDD0
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18001D9A0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x180450850 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180450B00 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180450BE0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     _GetGrpLog @ 0x18001DE64 (_GetGrpLog.c)
 *     _GetAppropriateLog @ 0x18001DF08 (_GetAppropriateLog.c)
 *     EncodeRelativePath @ 0x180053D94 (EncodeRelativePath.c)
 */

__int64 __fastcall _GetLogAndEncodedPath(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        struct CUADBLog **a5)
{
  int v5; // edi
  __int64 AppropriateLog; // rax
  struct CUADBLog *GrpLog; // rax

  v5 = (int)a3;
  if ( g_fNoUA || (unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    *a5 = 0LL;
  }
  else
  {
    AppropriateLog = GetAppropriateLog(a1, a2);
    GrpLog = (struct CUADBLog *)GetGrpLog(AppropriateLog);
    *a5 = GrpLog;
    if ( GrpLog )
    {
      EncodeRelativePath(v5, 2084, (unsigned int)&unk_1805F9730, 4, (__int64)a2);
      return 1LL;
    }
  }
  return 0LL;
}
