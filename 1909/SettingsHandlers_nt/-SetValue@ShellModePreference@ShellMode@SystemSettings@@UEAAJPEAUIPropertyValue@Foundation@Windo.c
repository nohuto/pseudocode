/*
 * XREFs of ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800FBBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180038834 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x1800FBA24 (-InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::SetValue(
        SystemSettings::ShellMode::ShellModePreference *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  const WCHAR *v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v8; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  result = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( (int)result >= 0 )
    {
      v5 = 0LL;
      if ( (int)result >= 0LL )
      {
        while ( (unsigned int)v5 < 3 )
        {
          v6 = (const WCHAR *)*((_QWORD *)this + 3 * v5 + 26);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(v6, -1, StringRawBuffer, -1, 0) == 2 )
          {
            v8 = v5;
            result = _RegSetKeyValueWithSDDL(
                       HKEY_CURRENT_USER,
                       (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                       (const WCHAR *)L"SignInMode",
                       4u,
                       (BYTE *)&v8,
                       4u);
            if ( (int)result > 0 )
              return (unsigned __int16)result | 0x80070000;
            return result;
          }
          v5 = (unsigned int)(v5 + 1);
        }
      }
      return 2147500037LL;
    }
  }
  return result;
}
