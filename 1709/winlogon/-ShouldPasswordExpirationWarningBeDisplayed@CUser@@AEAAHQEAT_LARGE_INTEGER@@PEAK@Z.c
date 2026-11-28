/*
 * XREFs of ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x1400651DC
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001B11C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14001B1E0 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 */

__int64 __fastcall CUser::ShouldPasswordExpirationWarningBeDisplayed(
        CUser *this,
        union _LARGE_INTEGER *const a2,
        unsigned int *a3)
{
  const wchar_t *v6; // r9
  unsigned int v7; // edx
  BOOLEAN v9; // al
  ULONG v10; // edx
  ULONG v11; // ecx
  ULONG v12; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-10h] BYREF
  ULONG SecondsSince1980; // [rsp+58h] [rbp+20h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, &SecondsSince1980) )
  {
    v6 = L"RtlTimeToSecondsSince1980Failed";
    v7 = 2;
LABEL_3:
    CUser::TracePwdExpiryNotfn((__int64)this, v7, 0, (const WCHAR *)v6);
    return 0LL;
  }
  if ( *((_DWORD *)this + 66) + 13800 > SecondsSince1980 )
  {
    v6 = L"LastNotificationShownLessThan4HoursAgo";
LABEL_6:
    v7 = 1;
    goto LABEL_3;
  }
  v9 = RtlTimeToSecondsSince1980(a2, &v12);
  v10 = -1;
  if ( v9 )
  {
    v11 = v12;
  }
  else
  {
    if ( a2->QuadPart > *(_QWORD *)&SystemTimeAsFileTime )
    {
      v6 = L"PasswordNeverExpires";
      goto LABEL_6;
    }
    v11 = -1;
  }
  if ( v11 >= SecondsSince1980 )
    v10 = (v11 - SecondsSince1980) / 0x15180;
  *a3 = v10;
  return 1LL;
}
