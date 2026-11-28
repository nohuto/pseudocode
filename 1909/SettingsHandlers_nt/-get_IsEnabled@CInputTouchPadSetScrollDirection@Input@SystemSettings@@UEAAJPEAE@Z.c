/*
 * XREFs of ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801933F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( (qword_18036B67C & 0x4000000000LL) == 0 && ((qword_18036B67C & 0x1000000000LL) == 0 || (unk_18036B678 & 4) == 0)
    || (v2 = 1, (qword_18036B67C & 0x100000000LL) == 0)
    || stru_18036B668.Data4[0] )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
