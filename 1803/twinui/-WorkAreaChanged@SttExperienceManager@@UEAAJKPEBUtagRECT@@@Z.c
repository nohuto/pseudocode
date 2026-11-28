/*
 * XREFs of ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180366A90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x180366330 (-SetWindowPosition@SttExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall SttExperienceManager::WorkAreaChanged(
        SttExperienceManager *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 208);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  v5 = SttExperienceManager::SetWindowPosition((SttExperienceManager *)((char *)this - 120));
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      933LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  if ( v3 )
    LeaveCriticalSection(v3);
  return v6;
}
