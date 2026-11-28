/*
 * XREFs of _anonymous_namespace_::IsCortanaReplacedWithStoreApp @ 0x1803AC484
 * Callers:
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x1803AC348 (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180164484 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool anonymous_namespace_::IsCortanaReplacedWithStoreApp()
{
  unsigned __int32 ValueW; // eax
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaIsReplaced",
             0x10u,
             0LL,
             &v4,
             &v5);
  if ( ValueW != 2 )
  {
    if ( !ValueW )
      return v4 == 1;
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      80LL,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
      (const char *)ValueW);
  }
  LOBYTE(v1) = 0;
  return v1;
}
