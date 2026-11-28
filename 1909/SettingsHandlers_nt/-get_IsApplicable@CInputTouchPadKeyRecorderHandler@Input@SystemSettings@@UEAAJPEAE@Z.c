/*
 * XREFs of ?get_IsApplicable@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18018F020
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        bool *a2)
{
  bool v3; // bl
  __int64 v4; // rdi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  v4 = *((_QWORD *)this + 11);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v4 + 56),
         &v7) >= 0
    && SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v4 + 40),
         &v6) >= 0 )
  {
    if ( v6 == *(_DWORD *)(v4 + 52) )
      v3 = v7 == *(_DWORD *)(v4 + 64);
    *a2 = v3;
  }
  return 0LL;
}
