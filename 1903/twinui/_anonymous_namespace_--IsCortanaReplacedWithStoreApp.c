/*
 * XREFs of _anonymous_namespace_::IsCortanaReplacedWithStoreApp @ 0x1803AD4A4
 * Callers:
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x1803AD368 (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180164FB4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool __fastcall anonymous_namespace_::IsCortanaReplacedWithStoreApp()
{
  unsigned int ValueW; // eax
  int v1; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int replaced; // [rsp+50h] [rbp+8h] BYREF
  unsigned int numBytes; // [rsp+58h] [rbp+10h] BYREF

  replaced = 0;
  numBytes = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaIsReplaced",
             0x10u,
             0LL,
             &replaced,
             &numBytes);
  if ( ValueW != 2 )
  {
    if ( !ValueW )
      return replaced == 1;
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      0x50u,
      "internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
      (const char *)ValueW);
  }
  LOBYTE(v1) = 0;
  return v1;
}
