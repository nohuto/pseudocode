/*
 * XREFs of ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803E3508
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803E3788 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180183968 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803E3278 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(
        RTL_SRWLOCK *this)
{
  int Ptr; // edi
  int v3; // eax
  HKEY v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v10[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszValue[256]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  wil::srwlock::lock_exclusive(this + 10, v10);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Ptr = (int)this[3].Ptr;
  FileTime1 = (FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                       + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32)
                       - (unsigned __int64)this[4].Ptr);
  if ( Ptr < 0 )
  {
LABEL_9:
    v5 = 0;
  }
  else
  {
    while ( 1 )
    {
      v3 = StringCchPrintfW((unsigned __int16 *)pszValue, 0x100uLL, (size_t *)L"ItemTime%d", (unsigned int)Ptr);
      v5 = v3;
      if ( v3 < 0 )
        break;
      if ( SHRegGetFILETIME(
             v4,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             pszValue,
             &SystemTimeAsFileTime) >= 0 )
      {
        if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
        {
          SHDeleteValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
            pszValue);
        }
        else
        {
          v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
                 (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)this,
                 &SystemTimeAsFileTime);
          v5 = v3;
          if ( v3 < 0 )
          {
            v6 = 121LL;
            goto LABEL_12;
          }
        }
      }
      if ( --Ptr < 0 )
        goto LABEL_9;
    }
    v6 = 113LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v3);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v10);
  return v5;
}
