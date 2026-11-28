/*
 * XREFs of ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180099DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A7DD0 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::get_Description(
        SystemSettings::DataModel::CDirectAccessMultisiteStatus *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int v4; // ebx
  wchar_t *v5; // rcx

  *a2 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  v4 = dword_180398978;
  if ( dword_180398978 == 2 )
  {
    v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusConnectedLocally";
  }
  else
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( v4 == 1 && !HIBYTE(word_180398984) && dword_180398980 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNoConnection";
    }
    else if ( dword_180398980 == 1 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideNotAllowed";
    }
    else if ( dword_180398980 == 2 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideAllowed";
    }
    else
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNotConfigured";
    }
  }
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v3);
}
