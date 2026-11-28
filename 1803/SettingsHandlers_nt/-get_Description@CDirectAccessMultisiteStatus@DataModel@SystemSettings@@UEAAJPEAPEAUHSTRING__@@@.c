/*
 * XREFs of ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E2C8C (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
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
  v4 = dword_180464CB8;
  if ( dword_180464CB8 == 2 )
  {
    v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusConnectedLocally";
  }
  else
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( v4 == 1 && !HIBYTE(word_180464CC4) && dword_180464CC0 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNoConnection";
    }
    else if ( dword_180464CC0 == 1 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideNotAllowed";
    }
    else if ( dword_180464CC0 == 2 )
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
