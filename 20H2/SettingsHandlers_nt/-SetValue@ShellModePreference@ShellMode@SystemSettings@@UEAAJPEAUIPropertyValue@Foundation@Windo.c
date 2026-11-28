/*
 * XREFs of ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800937D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005C368 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x1800938DC (-InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::SetValue(
        SystemSettings::ShellMode::ShellModePreference *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  signed int v5; // r8d
  __int64 v6; // rdi
  unsigned int v7; // esi
  const WCHAR *v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v10; // eax
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  inited = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this);
  v5 = inited;
  if ( inited >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *, _QWORD))(*(_QWORD *)a2 + 152LL))(
           a2,
           &string,
           (unsigned int)inited);
    if ( v5 >= 0 )
    {
      v6 = 0LL;
      v7 = 3;
      while ( (unsigned int)v6 < 3 )
      {
        v8 = (const WCHAR *)*((_QWORD *)this + 3 * v6 + 26);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v8, -1, StringRawBuffer, -1, 0) == 2 )
        {
          v7 = v6;
          break;
        }
        v6 = (unsigned int)(v6 + 1);
      }
      v5 = v7 >= 3 ? 0x80004005 : 0;
      if ( v7 < 3 )
      {
        v12 = v7;
        v10 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                (const WCHAR *)L"SignInMode",
                4u,
                (BYTE *)&v12,
                4u);
        v5 = (unsigned __int16)v10 | 0x80070000;
        if ( v10 <= 0 )
          return (unsigned int)v10;
      }
    }
  }
  return (unsigned int)v5;
}
