/*
 * XREFs of ?Show@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180254E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800AAE88 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::Show(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rcx
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
    v5 = updated;
    if ( updated < 0 )
    {
      v6 = 769LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)updated);
      goto LABEL_8;
    }
  }
  updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(
              (GamingOverlayExperienceManager *)((char *)this - 128),
              1);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 772LL;
    goto LABEL_6;
  }
  v5 = 0;
LABEL_8:
  if ( v1 )
    LeaveCriticalSection(v1);
  return v5;
}
