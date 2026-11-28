/*
 * XREFs of ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x180124058
 * Callers:
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::operator() @ 0x180124810 (wistd--__function--__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SHGetUserSid @ 0x1801DE540 (SHGetUserSid.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CLockScreenPreview::_OnLockScreenChangedWnf(
        SystemSettings::Personalization::CLockScreenPreview *this)
{
  __int64 v2; // rcx
  WCHAR *v3; // rcx
  ULONG ChangeStamp[2]; // [rsp+38h] [rbp-D0h] BYREF
  PSID Sid; // [rsp+40h] [rbp-C8h] BYREF
  LPCWSTR StringSid[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE pSid[1024]; // [rsp+68h] [rbp-A0h] BYREF

  StringSid[3] = (LPCWSTR)-2LL;
  ChangeStamp[0] = 1024;
  if ( !NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp[1], pSid, ChangeStamp)
    && ChangeStamp[1]
    && IsValidSid(pSid) )
  {
    StringSid[0] = 0LL;
    StringSid[1] = (LPCWSTR)-1LL;
    StringSid[2] = (LPCWSTR)-1LL;
    if ( (int)SHGetUserSid(v2, StringSid) >= 0 )
    {
      v3 = (WCHAR *)StringSid[0];
      if ( !StringSid[0] || !*StringSid[0] )
        goto LABEL_14;
      Sid = 0LL;
      if ( ConvertStringSidToSidW(StringSid[0], &Sid) )
      {
        if ( EqualSid(Sid, pSid) )
        {
          (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *, _QWORD))(*(_QWORD *)this + 168LL))(
            this,
            0LL);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
        }
      }
      else
      {
        GetLastError();
      }
      if ( Sid )
        LocalFree(Sid);
    }
    v3 = (WCHAR *)StringSid[0];
LABEL_14:
    if ( v3 )
      CoTaskMemFree(v3);
  }
}
