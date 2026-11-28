/*
 * XREFs of ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18015A0F0
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801557F0 (-get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int v1; // ecx
  bool result; // al

  v1 = HIDWORD(xmmword_180395EE4) << 27;
  if ( !__CFSHR__(HIDWORD(xmmword_180395EE4), 7) && (v1 & 0x80000000) == 0 )
    return 0;
  result = 1;
  if ( (BYTE12(xmmword_180395EE4) & 1) == 0
    && (__CFSHR__(HIDWORD(xmmword_180395EE4), 7) || v1 < 0 && (BYTE4(xmmword_180395EE4) & 1) != 0) )
  {
    return 0;
  }
  if ( byte_180395EE0 )
    return 0;
  return result;
}
