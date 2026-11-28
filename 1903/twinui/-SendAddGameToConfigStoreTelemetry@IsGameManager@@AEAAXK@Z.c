/*
 * XREFs of ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180189858
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180084958 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     PiiFilterCreate @ 0x18004E3DC (PiiFilterCreate.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180082D88 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x180188138 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x1801889F0 (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z.c)
 *     PiiFilterExecute @ 0x180446D3C (PiiFilterExecute.c)
 */

void __fastcall IsGameManager::SendAddGameToConfigStoreTelemetry(IsGameManager *this, DWORD dwProcessId)
{
  const wchar_t *v4; // rdx
  int v5; // edi
  int v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // edi
  unsigned int processNameBufSize; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int processPathBufSize[3]; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t processPathBuf[520]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t workingDirBuf[520]; // [rsp+450h] [rbp+350h] BYREF
  wchar_t processWorkingDir[520]; // [rsp+860h] [rbp+760h] BYREF
  wchar_t PathOut[520]; // [rsp+C70h] [rbp+B70h] BYREF
  wchar_t processNameBuf[520]; // [rsp+1080h] [rbp+F80h] BYREF
  void *retaddr; // [rsp+14B8h] [rbp+13B8h]

  processNameBufSize = 520;
  processPathBufSize[0] = 520;
  processNameBuf[0] = 0;
  processWorkingDir[0] = 0;
  PathOut[0] = 0;
  processPathBuf[0] = 0;
  Common::GetProcessImageInfoByPID(dwProcessId, processNameBuf, &processNameBufSize, processPathBuf, processPathBufSize);
  if ( this->_fPiiFilterInitialized )
  {
    processNameBufSize = 520;
    workingDirBuf[0] = 0;
    Common::GetProcessWorkingDirectoryByPID(dwProcessId, 0, workingDirBuf, &processNameBufSize);
    if ( !this->_piiFilter.Initialized && (int)PiiFilterCreate((_PII_FILTER **)&this->_piiFilter) >= 0 )
      this->_piiFilter.Initialized = 1;
    v5 = -1073741595;
    if ( this->_piiFilter.Initialized )
      v6 = PiiFilterExecute(PathOut, (unsigned __int64)v4, this->_piiFilter.PiiFilterHandle, processPathBuf);
    else
      v6 = -1073741595;
    v7 = v6 | 0x10000000;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x953u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v7);
    if ( this->_piiFilter.Initialized )
      goto LABEL_14;
    if ( (int)PiiFilterCreate((_PII_FILTER **)&this->_piiFilter) >= 0 )
      this->_piiFilter.Initialized = 1;
    if ( this->_piiFilter.Initialized )
LABEL_14:
      v5 = PiiFilterExecute(processWorkingDir, (unsigned __int64)v4, this->_piiFilter.PiiFilterHandle, workingDirBuf);
    v8 = v5 | 0x10000000;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x956u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v8);
  }
  GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(processNameBuf, v4, PathOut, processWorkingDir);
}
