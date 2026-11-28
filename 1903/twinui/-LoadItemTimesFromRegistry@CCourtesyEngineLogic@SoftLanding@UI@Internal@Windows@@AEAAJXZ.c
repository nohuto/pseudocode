/*
 * XREFs of ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DE378
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803DE5F8 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180184C28 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803DE0E8 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  signed int dwIntervalItemCount; // edi
  HRESULT v3; // eax
  HKEY__ *v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // edx
  _FILETIME ftQueueExpireTime; // [rsp+28h] [rbp-E0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp-D8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR szFileTimeRegKeyName[260]; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+260h] [rbp+158h]

  wil::srwlock::lock_exclusive(&this->_lock, &result);
  GetSystemTimeAsFileTime(&ftQueueExpireTime);
  dwIntervalItemCount = this->_dwIntervalItemCount;
  lock.m_ptr = (_RTL_SRWLOCK *)(ftQueueExpireTime.dwLowDateTime
                              + (HIDWORD(*(unsigned __int64 *)&ftQueueExpireTime) << 32)
                              - this->_ullIntervalInHundredNanosecond);
  if ( dwIntervalItemCount < 0 )
  {
LABEL_9:
    v5 = 0;
  }
  else
  {
    while ( 1 )
    {
      v3 = StringCchPrintfW(
             &szFileTimeRegKeyName[4],
             0x100uLL,
             (wchar_t *)L"ItemTime%d",
             (unsigned int)dwIntervalItemCount);
      v5 = v3;
      if ( v3 < 0 )
        break;
      if ( SHRegGetFILETIME(
             v4,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             &szFileTimeRegKeyName[4],
             &ftQueueExpireTime) >= 0 )
      {
        if ( CompareFileTime((const FILETIME *)&lock, &ftQueueExpireTime) >= 0 )
        {
          SHDeleteValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
            &szFileTimeRegKeyName[4]);
        }
        else
        {
          v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(this, &ftQueueExpireTime);
          v5 = v3;
          if ( v3 < 0 )
          {
            v6 = 121;
            goto LABEL_12;
          }
        }
      }
      if ( --dwIntervalItemCount < 0 )
        goto LABEL_9;
    }
    v6 = 113;
LABEL_12:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v3);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
  return v5;
}
