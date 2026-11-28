/*
 * XREFs of ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800B6E4C
 * Callers:
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B72F0 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800B6A58 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800B75F8 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z @ 0x1800B78C8 (--$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetSoftLandingEnabled(
        CreativeFramework::ContentDeliveryManagerSettings *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // di
  int v4; // esi
  __int64 v5; // rdx
  int v6; // ebx
  _QWORD *v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v14; // rcx
  char v15[8]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v18[1] = -2LL;
  v3 = (char)a1;
  v15[0] = (char)a1;
  LOBYTE(a3) = (_BYTE)a1;
  v4 = CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(a1, L"SoftLandingEnabled", a3);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v16 = 0LL;
  if ( WindowsCreateStringReference(L"ContentManagement.ContentManagementService", 0x2Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v16 = 0LL;
  v6 = RoActivateInstance(string, v18);
  if ( v6 >= 0 )
  {
    if ( *(_QWORD *)&GUID_8d90e3e1_f1d7_4681_aec8_5c436a53c1d4.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_8d90e3e1_f1d7_4681_aec8_5c436a53c1d4.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v7 = (_QWORD *)v18[0];
      v16 = (_QWORD *)v18[0];
    }
    else
    {
      v6 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD **))v18[0])(
             v18[0],
             &GUID_8d90e3e1_f1d7_4681_aec8_5c436a53c1d4,
             &v16);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
      v7 = v16;
    }
    if ( v6 >= 0 )
    {
      v17 = 0LL;
      LOBYTE(v5) = v3;
      v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64 *))(*v7 + 48LL))(v7, v5, &v17);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 125LL;
        goto LABEL_14;
      }
      v8 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
             v17,
             8LL);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 126LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"internal\\Shell\\inc\\softlanding.h",
          (const char *)(unsigned int)v8);
        v10 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        goto LABEL_22;
      }
      SoftLandingTelemetry::SettingChanged<bool &>(v15);
      v11 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
      }
      return (unsigned int)v4;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A,
    (__int64)"internal\\Shell\\inc\\softlanding.h",
    (const char *)(unsigned int)v6);
LABEL_22:
  v14 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v14 + 16LL))(v14, *v14);
  }
  return (unsigned int)v6;
}
