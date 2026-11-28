/*
 * XREFs of ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x180119004
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180118770 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable_____lambda_ef5aa4a051064f0ccf850b1a27727970___ @ 0x18011B4A0 (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_lockframework--LockScreenS.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  __int64 v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  _QWORD v13[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h]

  v2 = 0LL;
  v17 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
  v15 = 0LL;
  v4 = (**v3)(v3, &GUID_00000038_0000_0000_c000_000000000046, &v15);
  v5 = v15;
  if ( v4 < 0 )
  {
LABEL_2:
    if ( v5 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    goto LABEL_15;
  }
  v16 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
  v6 = v16;
  if ( v4 < 0 )
  {
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v5 = v15;
    goto LABEL_2;
  }
  v2 = v16;
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v6 = v16;
  }
  v17 = v2;
  if ( v6 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v4 = 0;
LABEL_15:
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_29;
  }
  v13[0] = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v13[1] = this;
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable_____lambda_ef5aa4a051064f0ccf850b1a27727970___(
    &v15,
    v13);
  if ( v13[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
  v8 = v15;
  if ( !v15 )
  {
    v4 = -2147024882;
    v9 = 2147942414LL;
    v10 = 168LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v9);
    goto LABEL_27;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 34) + 88LL))(
          *((_QWORD *)this + 34),
          v15,
          (char *)this + 280);
  v4 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 170LL;
    goto LABEL_25;
  }
  v4 = 0;
LABEL_27:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_29:
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
