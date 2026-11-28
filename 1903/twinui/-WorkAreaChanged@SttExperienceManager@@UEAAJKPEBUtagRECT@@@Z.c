/*
 * XREFs of ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180047B80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x180047BE0 (-SetWindowPosition@SttExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SttExperienceManager::WorkAreaChanged(
        SttExperienceManager *this,
        unsigned int __formal,
        const tagRECT *a3)
{
  _RTL_CRITICAL_SECTION *p_m_tileIdentifierFactory; // rdi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_tileIdentifierFactory = (_RTL_CRITICAL_SECTION *)&this->m_tileIdentifierFactory;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_tileIdentifierFactory);
  v5 = SttExperienceManager::SetWindowPosition((SttExperienceManager *)((char *)this - 120));
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3A5u,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v5);
  else
    v6 = 0;
  if ( p_m_tileIdentifierFactory )
    LeaveCriticalSection(p_m_tileIdentifierFactory);
  return v6;
}
