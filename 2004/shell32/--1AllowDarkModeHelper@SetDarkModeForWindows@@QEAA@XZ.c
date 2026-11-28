/*
 * XREFs of ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800D7170
 * Callers:
 *     _SetDarkModeForWindows::AllowDarkModeForWindow_::_1_::dtor$0 @ 0x18013CA14 (_SetDarkModeForWindows--AllowDarkModeForWindow_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper(
        SetDarkModeForWindows::AllowDarkModeHelper *this,
        __int64 a2)
{
  if ( *(_QWORD *)this )
  {
    LOBYTE(a2) = *((_BYTE *)this + 8);
    AllowDarkModeForWindow(*(_QWORD *)this, a2);
  }
}
