/*
 * XREFs of ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803A9D34
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803A9FFC (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800550F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180164748 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803A9A78 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  int Ptr; // edi
  int v4; // eax
  HKEY v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-238h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-230h] BYREF
  __int64 v11; // [rsp+30h] [rbp-228h]
  WCHAR pszValue[256]; // [rsp+40h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v11 = -2LL;
  v2 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  FileTime1 = (FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                       + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32)
                       - (unsigned __int64)this[4].Ptr);
  Ptr = (int)this[3].Ptr;
  if ( Ptr < 0 )
  {
LABEL_9:
    v6 = 0;
  }
  else
  {
    while ( 1 )
    {
      v4 = StringCchPrintfW((unsigned __int16 *)pszValue, 0x100uLL, (size_t *)L"ItemTime%d", (unsigned int)Ptr);
      v6 = v4;
      if ( v4 < 0 )
        break;
      if ( SHRegGetFILETIME(
             v5,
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
          v4 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
                 (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)this,
                 &SystemTimeAsFileTime);
          v6 = v4;
          if ( v4 < 0 )
          {
            v7 = 121LL;
            goto LABEL_14;
          }
        }
      }
      if ( --Ptr < 0 )
        goto LABEL_9;
    }
    v7 = 113LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v6;
}
