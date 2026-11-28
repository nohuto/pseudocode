/*
 * XREFs of ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x18016CAF8
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x18007E98C (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PiiFilterCreate @ 0x18002642C (PiiFilterCreate.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180044454 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800B1CE0 (_alloca_probe.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x18016BB88 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x18016C3CC (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z.c)
 *     PiiFilterExecute @ 0x18042C9B8 (PiiFilterExecute.c)
 */

void __fastcall IsGameManager::SendAddGameToConfigStoreTelemetry(IsGameManager *this, DWORD a2)
{
  const unsigned __int16 *v4; // rdx
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // edi
  unsigned __int16 v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v10[6]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v11[260]; // [rsp+40h] [rbp-C0h] BYREF
  bool v12[2]; // [rsp+450h] [rbp+350h] BYREF
  unsigned __int16 v13[520]; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int16 v14[520]; // [rsp+C70h] [rbp+B70h] BYREF
  unsigned __int16 v15[520]; // [rsp+1080h] [rbp+F80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+14B8h] [rbp+13B8h]

  *(_DWORD *)v9 = 520;
  *(_DWORD *)v10 = 520;
  v15[0] = 0;
  v13[0] = 0;
  v14[0] = 0;
  LOWORD(v11[0]) = 0;
  Common::GetProcessImageInfoByPID(a2, v15, v9, (unsigned __int16 *)v11, v10);
  if ( *((_BYTE *)this + 88) )
  {
    *(_DWORD *)v9 = 520;
    *(_WORD *)v12 = 0;
    Common::GetProcessWorkingDirectoryByPID(a2, 0, (unsigned __int16 *)v12, v9);
    if ( !*((_DWORD *)this + 20) && (int)PiiFilterCreate((RtlNameValueArray **)this + 9) >= 0 )
      *((_DWORD *)this + 20) = 1;
    v5 = -1073741595;
    if ( *((_DWORD *)this + 20) )
      v6 = PiiFilterExecute(v14);
    else
      v6 = -1073741595;
    v7 = v6 | 0x10000000;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x93B,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v7);
    if ( *((_DWORD *)this + 20) )
      goto LABEL_14;
    if ( (int)PiiFilterCreate((RtlNameValueArray **)this + 9) >= 0 )
      *((_DWORD *)this + 20) = 1;
    if ( *((_DWORD *)this + 20) )
LABEL_14:
      v5 = PiiFilterExecute(v13);
    v8 = v5 | 0x10000000;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x93E,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v8);
  }
  GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(
    (const WCHAR *)v15,
    v4,
    (const WCHAR *)v14,
    (const WCHAR *)v13);
}
