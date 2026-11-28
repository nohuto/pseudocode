/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803BDAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800470D8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1803BDA40 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803BDBA4 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  RTL_SRWLOCK *v6[2]; // [rsp+20h] [rbp-10h] BYREF
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+50h] [rbp+20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+28h] BYREF
  struct _FILETIME v9; // [rsp+60h] [rbp+30h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp+38h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 80), v6);
  v2 = 0;
  if ( *(int *)(a1 + 48) <= 0
    || Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired((Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1) )
  {
    if ( SHQueryUserNotificationState(&pquns) >= 0 && pquns == QUNS_QUIET_TIME )
    {
      v2 = 4;
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v3 = (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32) - *(_QWORD *)(a1 + 32);
      FileTime2 = SystemTimeAsFileTime;
      v9 = (struct _FILETIME)(SystemTimeAsFileTime.dwLowDateTime + v3);
      Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
        &v9);
      v4 = *(_DWORD *)(a1 + 64);
      if ( v4 >= *(_DWORD *)(a1 + 24) )
      {
        v2 = 2;
      }
      else if ( v4 )
      {
        SystemTimeAsFileTime = (_FILETIME)((unsigned int)**(_QWORD **)(a1 + 56)
                                         + *(_QWORD *)(a1 + 16)
                                         + (**(_QWORD **)(a1 + 56) & 0xFFFFFFFF00000000uLL));
        if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
          v2 = 1;
      }
    }
  }
  else
  {
    v2 = 3;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v6);
  return v2;
}
