/*
 * XREFs of ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x180075170
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B0C60 (--$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x180074B4C (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::RuntimeClassInitialize(NotesManager *this)
{
  HRESULT v2; // eax
  __int64 v3; // rdx
  bool v4; // r8
  unsigned int v5; // edi
  HRESULT updated; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  GUID v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v9 = GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v10 = 0LL;
  v11 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
         (__int64)&v9,
         1uLL);
  v5 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x825u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v2);
    return v5;
  }
  else
  {
    updated = NotesManager::_UpdateNotesApplicationName(this, v3, v4);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x828u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        updated);
    ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_PositionChangingTimerCallback, this, 0LL);
    this->m_positionChangingTimer = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x82Bu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp");
    return 0LL;
  }
}
