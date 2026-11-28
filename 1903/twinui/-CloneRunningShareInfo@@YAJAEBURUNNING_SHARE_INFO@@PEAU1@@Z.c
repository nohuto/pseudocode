/*
 * XREFs of ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x1803A3FC4
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803A5294 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1803A8C9C (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x18038959C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

__int64 __fastcall CloneRunningShareInfo(const RUNNING_SHARE_INFO *rsinfoIn, RUNNING_SHARE_INFO *prsinfoOut)
{
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r9
  wchar_t *pszTitle; // r8
  unsigned int v9; // edx
  void *v10; // rcx
  int v11; // ebx
  wchar_t *pszAccName; // r8
  unsigned __int64 v13; // r9
  unsigned int v14; // edx
  void *v15; // rcx
  wchar_t *pszAppID; // r8
  unsigned __int64 v17; // r9
  wchar_t *pszError; // r8
  unsigned __int64 v20; // [rsp+20h] [rbp-18h]
  unsigned __int64 v21; // [rsp+20h] [rbp-18h]
  unsigned __int64 v22; // [rsp+20h] [rbp-18h]

  memset_0((void *)prsinfoOut, 0, sizeof(RUNNING_SHARE_INFO));
  v6 = -1LL;
  prsinfoOut->uxSurface = rsinfoIn->uxSurface;
  v7 = -1LL;
  prsinfoOut->nIconResId = rsinfoIn->nIconResId;
  prsinfoOut->guidId = rsinfoIn->guidId;
  prsinfoOut->dwSourcePID = rsinfoIn->dwSourcePID;
  prsinfoOut->dwTargetPID = rsinfoIn->dwTargetPID;
  prsinfoOut->state = rsinfoIn->state;
  pszTitle = rsinfoIn->pszTitle;
  do
    ++v7;
  while ( pszTitle[v7] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszTitle, v7, v20, &prsinfoOut->pszTitle);
  if ( v11 < 0 )
    goto LABEL_16;
  pszAccName = rsinfoIn->pszAccName;
  v13 = -1LL;
  do
    ++v13;
  while ( pszAccName[v13] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pszAccName, v13, v21, &prsinfoOut->pszAccName);
  if ( v11 < 0 )
    goto LABEL_16;
  pszAppID = rsinfoIn->pszAppID;
  if ( pszAppID )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( pszAppID[v17] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, pszAppID, v17, v22, &prsinfoOut->pszAppID);
  }
  if ( v11 < 0 )
    goto LABEL_16;
  pszError = rsinfoIn->pszError;
  if ( pszError )
  {
    do
      ++v6;
    while ( pszError[v6] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, pszError, v6, v22, &prsinfoOut->pszError);
  }
  if ( v11 < 0 )
LABEL_16:
    FreeRunningShareInfo(prsinfoOut);
  return (unsigned int)v11;
}
