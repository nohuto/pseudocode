/*
 * XREFs of ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x140036240
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140035D38 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x140035E70 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 */

__int64 __fastcall CUser::ShouldPasswordExpirationWarningBeDisplayed(
        CUser *this,
        union _LARGE_INTEGER *const a2,
        unsigned int *a3)
{
  BOOLEAN v6; // al
  ULONG v7; // edx
  const wchar_t *v8; // r9
  unsigned int v9; // edx
  ULONG v11; // ecx
  ULONG v12; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER Time; // [rsp+28h] [rbp-10h] BYREF
  ULONG SecondsSince1980; // [rsp+58h] [rbp+20h] BYREF

  Time.QuadPart = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)&Time);
  if ( !RtlTimeToSecondsSince1980(&Time, &SecondsSince1980) )
  {
    v8 = L"RtlTimeToSecondsSince1980Failed";
    v9 = 2;
    goto LABEL_5;
  }
  v6 = RtlTimeToSecondsSince1980(a2, &v12);
  v7 = -1;
  if ( v6 )
  {
    v11 = v12;
  }
  else
  {
    if ( a2->QuadPart > Time.QuadPart )
    {
      v8 = L"PasswordNeverExpires";
      v9 = 1;
LABEL_5:
      CUser::TracePwdExpiryNotfn((__int64)this, v9, 0, (const WCHAR *)v8);
      return 0LL;
    }
    v11 = -1;
  }
  if ( v11 >= SecondsSince1980 )
    v7 = (v11 - SecondsSince1980) / 0x15180;
  *a3 = v7;
  return 1LL;
}
