/*
 * XREFs of ?Hide@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1800B2A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800B2BE8 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::Hide(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rcx
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = *((_QWORD *)this + 9);
  if ( v3
    && (updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, 1LL),
        v5 = updated,
        updated < 0) )
  {
    v7 = 782LL;
  }
  else
  {
    updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(
                (GamingOverlayExperienceManager *)((char *)this - 128),
                0);
    v5 = updated;
    if ( updated >= 0 )
    {
      v5 = 0;
      goto LABEL_5;
    }
    v7 = 785LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)updated);
LABEL_5:
  if ( v1 )
    LeaveCriticalSection(v1);
  return v5;
}
