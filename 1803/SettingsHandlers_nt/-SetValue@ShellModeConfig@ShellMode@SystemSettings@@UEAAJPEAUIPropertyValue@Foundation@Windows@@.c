/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800D31C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B4C2C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x1800D30B4 (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 result; // rax
  unsigned int v5; // esi
  __int64 i; // rdi
  const WCHAR *v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  result = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( (int)result >= 0 )
    {
      v5 = 3;
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        v7 = (const WCHAR *)*((_QWORD *)this + 3 * i + 26);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v7, -1, StringRawBuffer, -1, 0) == 2 )
        {
          v5 = i;
          break;
        }
      }
      result = v5 >= 3 ? 0x80004005 : 0;
      if ( v5 < 3 )
      {
        v9 = v5;
        result = _RegSetKeyValue(
                   HKEY_CURRENT_USER,
                   (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                   (const WCHAR *)L"ConvertibleSlateModePromptPreference",
                   4u,
                   (BYTE *)&v9,
                   4u);
        if ( (int)result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
