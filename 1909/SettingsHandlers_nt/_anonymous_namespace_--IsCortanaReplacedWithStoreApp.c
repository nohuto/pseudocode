/*
 * XREFs of _anonymous_namespace_::IsCortanaReplacedWithStoreApp @ 0x180069348
 * Callers:
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x18016480C (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CEC20 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool anonymous_namespace_::IsCortanaReplacedWithStoreApp()
{
  unsigned __int32 ValueW; // eax
  int v1; // eax
  unsigned int v3; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v5; // [rsp+50h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0;
  v6 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaIsReplaced",
             0x10u,
             0LL,
             &v5,
             &v6);
  if ( ValueW != 2 )
  {
    if ( !ValueW )
      return v5 == 1;
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x50,
      (unsigned int)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
      (const char *)ValueW,
      v3);
  }
  LOBYTE(v1) = 0;
  return v1;
}
