/*
 * XREFs of ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180159C50
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180155350 (-get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int v1; // ecx
  bool result; // al

  v1 = HIDWORD(xmmword_18039B014) << 27;
  if ( !__CFSHR__(HIDWORD(xmmword_18039B014), 7) && (v1 & 0x80000000) == 0 )
    return 0;
  result = 1;
  if ( (BYTE12(xmmword_18039B014) & 1) == 0
    && (__CFSHR__(HIDWORD(xmmword_18039B014), 7) || v1 < 0 && (BYTE4(xmmword_18039B014) & 1) != 0) )
  {
    return 0;
  }
  if ( byte_18039B010 )
    return 0;
  return result;
}
