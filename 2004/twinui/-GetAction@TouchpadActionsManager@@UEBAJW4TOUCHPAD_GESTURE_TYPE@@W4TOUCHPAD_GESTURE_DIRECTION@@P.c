/*
 * XREFs of ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x1803C36C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     _lambda_11fafc056327be759ba14cab34dd792a_::operator() @ 0x1803C35D0 (_lambda_11fafc056327be759ba14cab34dd792a_--operator().c)
 *     ?TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C48F8 (-TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C4CF4 (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadActionsManager::GetAction(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v5; // esi
  unsigned int v6; // r14d
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  int Instance; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 *v34; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v37; // [rsp+80h] [rbp+30h] BYREF
  int v38; // [rsp+98h] [rbp+48h] BYREF

  v35[1] = -2LL;
  v5 = a3;
  v6 = a2;
  *a4 = 0LL;
  v35[0] = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 24) + 48LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         &v38);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 37LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      (const char *)v10);
    goto LABEL_56;
  }
  v34 = v35;
  if ( v38 > 0xFFFF )
  {
LABEL_40:
    if ( v35[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35[0] + 8LL))(v35[0]);
      *a4 = v35[0];
      v9 = 0;
      goto LABEL_56;
    }
    v9 = -2147024809;
    v10 = 2147942487LL;
    v11 = 123LL;
    goto LABEL_42;
  }
  if ( v38 == 0xFFFF )
  {
    v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 56LL))(
            *(_QWORD *)(a1 + 24),
            v6,
            v5,
            &v37);
    v9 = v31;
    if ( v31 < 0 )
    {
      v10 = (unsigned int)v31;
      v11 = 49LL;
      goto LABEL_42;
    }
    v32 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, v37, WORD1(v37));
    v9 = v32;
    if ( v32 < 0 )
    {
      v10 = (unsigned int)v32;
      v11 = 51LL;
      goto LABEL_42;
    }
    goto LABEL_40;
  }
  if ( v38 <= 11 )
  {
    switch ( v38 )
    {
      case 11:
        v18 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 4u, 0x26u);
        v9 = v18;
        if ( v18 < 0 )
        {
          v10 = (unsigned int)v18;
          v11 = 86LL;
          goto LABEL_42;
        }
        break;
      case 5:
        v17 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 4u, 0x24u);
        v9 = v17;
        if ( v17 < 0 )
        {
          v10 = (unsigned int)v17;
          v11 = 56LL;
          goto LABEL_42;
        }
        break;
      case 6:
        v16 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 5u, 0x44u);
        v9 = v16;
        if ( v16 < 0 )
        {
          v10 = (unsigned int)v16;
          v11 = 61LL;
          goto LABEL_42;
        }
        break;
      case 7:
        v15 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 5u, 0x73u);
        v9 = v15;
        if ( v15 < 0 )
        {
          v10 = (unsigned int)v15;
          v11 = 66LL;
          goto LABEL_42;
        }
        break;
      case 8:
        v14 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 0, 0xA7u);
        v9 = v14;
        if ( v14 < 0 )
        {
          v10 = (unsigned int)v14;
          v11 = 71LL;
          goto LABEL_42;
        }
        break;
      case 9:
        v13 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 0, 0xA6u);
        v9 = v13;
        if ( v13 < 0 )
        {
          v10 = (unsigned int)v13;
          v11 = 76LL;
          goto LABEL_42;
        }
        break;
      case 10:
        v12 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 4u, 0x25u);
        v9 = v12;
        if ( v12 < 0 )
        {
          v10 = (unsigned int)v12;
          v11 = 81LL;
          goto LABEL_42;
        }
        break;
    }
    goto LABEL_40;
  }
  switch ( v38 )
  {
    case 12:
      v30 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 4u, 0x27u);
      v9 = v30;
      if ( v30 < 0 )
      {
        v10 = (unsigned int)v30;
        v11 = 91LL;
        goto LABEL_42;
      }
      goto LABEL_40;
    case 13:
      v29 = lambda_11fafc056327be759ba14cab34dd792a_::operator()(&v34, 4u, 0x28u);
      v9 = v29;
      if ( v29 < 0 )
      {
        v10 = (unsigned int)v29;
        v11 = 96LL;
        goto LABEL_42;
      }
      goto LABEL_40;
    case 14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
      Instance = TouchpadMediaAction_CreateInstance(6LL, v27, v35);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = (unsigned int)Instance;
        v11 = 101LL;
        goto LABEL_42;
      }
      goto LABEL_40;
    case 15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
      v26 = TouchpadMediaAction_CreateInstance(7LL, v25, v35);
      v9 = v26;
      if ( v26 < 0 )
      {
        v10 = (unsigned int)v26;
        v11 = 106LL;
        goto LABEL_42;
      }
      goto LABEL_40;
  }
  if ( v38 != 18 )
    goto LABEL_40;
  v37 = 0LL;
  v19 = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, __int64 *))(**(_QWORD **)(a1 + 16) + 24LL))(
          *(_QWORD *)(a1 + 16),
          &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
          &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
          &v37);
  v9 = v19;
  if ( v19 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
    v19 = TouchpadVolumeAction_CreateInstance(v21, v37, v22, v35);
    v9 = v19;
    if ( v19 >= 0 )
    {
      v24 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_40;
    }
    v20 = 113LL;
  }
  else
  {
    v20 = 112LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    (const char *)(unsigned int)v19);
  v23 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
  return v9;
}
