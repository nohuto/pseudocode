/*
 * XREFs of ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x180015A70
 * Callers:
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800161FC (--$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18005C330 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

__int64 __fastcall OOBEExperienceManager::RuntimeClassInitialize(OOBEExperienceManager *this)
{
  HANDLE Event; // rbx
  HRESULT LastErrorFailHr; // eax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &this->m_unregisterHotkeyEvent,
      Event);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
  }
  if ( LastErrorFailHr < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x38u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      LastErrorFailHr);
  v4 = FullscreenCXHExperienceManagerBase::Initialize(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FullscreenCXHExperienceManagerBase>,IWeakReferenceSource>,
         (const _GUID *)&SID_OOBEExperienceManager,
         L"Windows.Internal.ShellExperience.OOBE");
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3Au,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    v4);
  return v5;
}
