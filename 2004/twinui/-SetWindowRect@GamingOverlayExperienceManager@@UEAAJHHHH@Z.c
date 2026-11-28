/*
 * XREFs of ?SetWindowRect@GamingOverlayExperienceManager@@UEAAJHHHH@Z @ 0x18022F1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800B2484 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetWindowRect(
        GamingOverlayExperienceManager *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  _RTL_CRITICAL_SECTION *v5; // rsi
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  int updated; // eax
  int v16[4]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v10 = *((_QWORD *)this + 9);
  if ( !v10 )
  {
    v11 = -2147418113;
    v12 = 810LL;
    v13 = 2147549183LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v13);
    goto LABEL_12;
  }
  v16[3] = a5;
  v16[0] = a2;
  v16[1] = a3;
  v16[2] = a4;
  updated = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, v16);
  v11 = updated;
  if ( updated < 0 )
  {
    v12 = 816LL;
LABEL_9:
    v13 = (unsigned int)updated;
    goto LABEL_10;
  }
  updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 96LL))(*((_QWORD *)this + 9));
  v11 = updated;
  if ( updated < 0 )
  {
    v12 = 817LL;
    goto LABEL_9;
  }
  updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
              (GamingOverlayExperienceManager *)((char *)this - 128),
              0);
  v11 = updated;
  if ( updated < 0 )
  {
    v12 = 819LL;
    goto LABEL_9;
  }
  v11 = 0;
LABEL_12:
  if ( v5 )
    LeaveCriticalSection(v5);
  return v11;
}
