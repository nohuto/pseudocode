/*
 * XREFs of ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x18023BEEC
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18023B488 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x18023C0B4 (-_InitActCtxForCplModule@@YAPEAXPEBG@Z.c)
 *     ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x180516E2C (-SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z.c)
 */

__int64 __fastcall _GetRunLevelForCPL(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  void *inited; // rax
  void *v3; // rdi
  ACTCTX_REQUESTED_RUN_LEVEL v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v5 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
  inited = _InitActCtxForCplModule(a1);
  v3 = inited;
  if ( inited != (void *)-1LL )
  {
    SHGetRunLevelFromActCtx(inited, &v5);
    ReleaseActCtx(v3);
    return (unsigned int)v5;
  }
  return v1;
}
