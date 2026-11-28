/*
 * XREFs of ?PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z @ 0x1801D23AC
 * Callers:
 *     ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x1801CDFBC (-BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z.c)
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x1801CE0FC (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800509C0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

void __fastcall GameDVR_OutputDebug::PrintType(
        GameDVR_OutputDebug *this,
        const char *name,
        unsigned __int8 booleanValue)
{
  unsigned __int64 *p_remaining; // r10
  unsigned __int64 remaining; // rdx
  bool v5; // zf
  wchar_t *pszFormat; // rax
  wchar_t **p_next; // r8
  wchar_t *next; // rcx

  p_remaining = &this->_remaining;
  remaining = this->_remaining;
  v5 = booleanValue == 0;
  pszFormat = L"%S=true ";
  p_next = &this->_next;
  next = this->_next;
  if ( v5 )
    pszFormat = (wchar_t *)L"%S=false ";
  StringCchPrintfExW(next, remaining, p_next, p_remaining, 0, pszFormat, name);
}
