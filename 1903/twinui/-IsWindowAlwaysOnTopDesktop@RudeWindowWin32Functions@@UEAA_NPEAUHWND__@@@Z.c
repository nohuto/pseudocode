/*
 * XREFs of ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18009E530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall RudeWindowWin32Functions::IsWindowAlwaysOnTopDesktop(RudeWindowWin32Functions *this, HWND__ *window)
{
  bool result; // al
  ZBID windowBand; // [rsp+30h] [rbp+8h] BYREF

  if ( (((__int64 (__fastcall *)(RudeWindowWin32Functions *))this->GetExStyleFromWindow)(this) & 8) == 0 )
    return 0;
  if ( !(unsigned int)GetWindowBand(window, &windowBand) )
    return 0;
  result = 1;
  if ( windowBand != ZBID_DESKTOP )
    return 0;
  return result;
}
