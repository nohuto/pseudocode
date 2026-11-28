/*
 * XREFs of WPP_SF_SLd @ 0x18040BD94
 * Callers:
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18040AA84 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SLd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const _GUID *_a3,
        unsigned int Logger_0,
        int id)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( _a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)&_a3->Data1 + v6) );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !_a3 )
    _a3 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_27965e2740383d42915a07631f0b349c_Traceguids,
    0xCu,
    _a3,
    v7,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
