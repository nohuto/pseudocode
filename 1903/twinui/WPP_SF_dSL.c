/*
 * XREFs of WPP_SF_dSL @ 0x18040BE30
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040A254 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18040AA84 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040ABC0 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dSL(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        int _a2,
        const _GUID *_a3,
        unsigned int Logger_0)
{
  const _GUID *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = _a2;
  v6 = _a3;
  if ( _a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)&_a3->Data1 + v7) );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !_a3 )
    v6 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_27965e2740383d42915a07631f0b349c_Traceguids,
    id,
    &v9,
    4LL,
    v6,
    v8,
    &Logger_0,
    4LL,
    0LL);
}
