/*
 * XREFs of ?BoostPriority@CHostExperienceManager@@UEAAJXZ @ 0x1800712E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x1800713F4 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CHostExperienceManager::BoostPriority(CHostExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ++*((_DWORD *)this + 87);
  v1 = CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 16));
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
