/*
 * XREFs of ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18011AA1C
 * Callers:
 *     ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x18011AC70 (-HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNot.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable_____lambda_4f1513fbf0c17f3129097fa0712b235b___ @ 0x18011B578 (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_lockframework_ea_18011B578.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SubscribeToTilesAddedOrRemovedEvents(
        SystemSettings::Personalization::LockScreenStatusAppList *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  _QWORD v16[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF
  __int64 v20; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h]

  v2 = *((_QWORD *)this + 33);
  if ( !v2 )
  {
    v3 = 644LL;
LABEL_3:
    v4 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v18 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 72LL))(v2, &v18);
  if ( v4 < 0 )
  {
    v3 = 646LL;
    goto LABEL_4;
  }
  if ( !v18 )
  {
    v3 = 647LL;
    goto LABEL_3;
  }
  v6 = 0LL;
  v21 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 33);
  v19 = 0LL;
  v8 = (**v7)(v7, &GUID_00000038_0000_0000_c000_000000000046, &v19);
  v9 = v19;
  if ( v8 < 0 )
    goto LABEL_10;
  v20 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v20);
  v10 = v20;
  if ( v8 < 0 )
  {
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v9 = v19;
LABEL_10:
    if ( v9 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    goto LABEL_23;
  }
  v6 = v20;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    v10 = v20;
  }
  v21 = v6;
  if ( v10 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v8 = 0;
LABEL_23:
  if ( v8 >= 0 )
  {
    v16[0] = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v16[1] = this;
    wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable_____lambda_4f1513fbf0c17f3129097fa0712b235b___(
      &v19,
      v16);
    if ( v16[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
    v12 = v19;
    if ( v19 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 33) + 112LL))(
              *((_QWORD *)this + 33),
              v19,
              (char *)this + 272);
      v8 = v15;
      if ( v15 >= 0 )
      {
        v8 = 0;
LABEL_35:
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        goto LABEL_37;
      }
      v13 = (unsigned int)v15;
      v14 = 663LL;
    }
    else
    {
      v8 = -2147024882;
      v13 = 2147942414LL;
      v14 = 661LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v13);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v8);
LABEL_37:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
