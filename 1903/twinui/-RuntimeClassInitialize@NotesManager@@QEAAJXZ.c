/*
 * XREFs of ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x18002B92C
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002B864 (--$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18002B9E8 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18002BD6C (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::RuntimeClassInitialize(NotesManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  HRESULT updated; // eax
  HRESULT v5; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  CImmersiveShellComponent::ISC_SERVICE v8; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v8.guidService = GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v8.punk = 0LL;
  *(_QWORD *)&v8.dwCookie = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         &v8,
         1u);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x8A0u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v2);
    return v3;
  }
  else
  {
    updated = NotesManager::_UpdateNotesApplicationName(this);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x8A3u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        updated);
    v5 = NotesManager::_UpdateWillStickyNotesBeUsingNewApis(this);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x8A5u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
    ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_PositionChangingTimerCallback, this, 0LL);
    this->m_positionChangingTimer = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x8A8u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp");
    return 0LL;
  }
}
