/*
 * XREFs of _anonymous_namespace_::SetTouchGestureFeedback @ 0x180058318
 * Callers:
 *     ?SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BEC50 (-SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::SetTouchGestureFeedback(PVOID pvParam)
{
  unsigned int v1; // ebx
  signed int LastError; // eax

  v1 = 0;
  if ( !SystemParametersInfoW(0x201Bu, 0, (PVOID)(unsigned int)pvParam, 3u) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v1;
}
