/*
 * XREFs of ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180239BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x180232770 (-GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x18023BBB8 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::ResetWindowRect(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int CurrentDisplayCoordinates; // eax
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+34h] [rbp-2Ch] BYREF
  int v11; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+3Ch] [rbp-24h] BYREF
  _DWORD v13[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( !*((_QWORD *)this + 9) )
  {
    v3 = -2147418113;
    v4 = 826LL;
    v5 = 2147549183LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v5);
    goto LABEL_14;
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  CurrentDisplayCoordinates = GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(this, &v9, &v10, &v11, &v12);
  v3 = CurrentDisplayCoordinates;
  if ( CurrentDisplayCoordinates < 0 )
  {
    v4 = 830LL;
LABEL_11:
    v5 = (unsigned int)CurrentDisplayCoordinates;
    goto LABEL_12;
  }
  v7 = *((_QWORD *)this + 9);
  v13[0] = v9;
  v13[1] = v10;
  v13[2] = v11;
  v13[3] = v12;
  CurrentDisplayCoordinates = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 64LL))(v7, v13);
  v3 = CurrentDisplayCoordinates;
  if ( CurrentDisplayCoordinates < 0 )
  {
    v4 = 836LL;
    goto LABEL_11;
  }
  CurrentDisplayCoordinates = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 96LL))(*((_QWORD *)this + 9));
  v3 = CurrentDisplayCoordinates;
  if ( CurrentDisplayCoordinates < 0 )
  {
    v4 = 837LL;
    goto LABEL_11;
  }
  CurrentDisplayCoordinates = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                                (GamingOverlayExperienceManager *)((char *)this - 128),
                                1);
  v3 = CurrentDisplayCoordinates;
  if ( CurrentDisplayCoordinates < 0 )
  {
    v4 = 839LL;
    goto LABEL_11;
  }
  v3 = 0;
LABEL_14:
  if ( v1 )
    LeaveCriticalSection(v1);
  return v3;
}
