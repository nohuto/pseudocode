/*
 * XREFs of ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x180376AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator() @ 0x180376A5C (_lambda_2df82a1b8086591ea2fbe8fc9e67f433_--operator().c)
 *     ?TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z @ 0x18037813C (-TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x18037855C (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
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
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  int Instance; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 *v33; // [rsp+30h] [rbp-20h] BYREF
  __int64 v34[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v36; // [rsp+80h] [rbp+30h] BYREF
  int v37; // [rsp+98h] [rbp+48h] BYREF

  v34[1] = -2LL;
  v5 = a3;
  v6 = a2;
  *a4 = 0LL;
  v34[0] = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 24) + 48LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         &v37);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 37LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      (const char *)v10);
    goto LABEL_54;
  }
  v33 = v34;
  if ( v37 > 0xFFFF )
  {
LABEL_38:
    if ( v34[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34[0] + 8LL))(v34[0]);
      *a4 = v34[0];
      v9 = 0;
      goto LABEL_54;
    }
    v9 = -2147024809;
    v10 = 2147942487LL;
    v11 = 123LL;
    goto LABEL_40;
  }
  if ( v37 == 0xFFFF )
  {
    v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 56LL))(
            *(_QWORD *)(a1 + 24),
            v6,
            v5,
            &v36);
    v9 = v30;
    if ( v30 < 0 )
    {
      v10 = (unsigned int)v30;
      v11 = 49LL;
      goto LABEL_40;
    }
    v31 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, v36, WORD1(v36));
    v9 = v31;
    if ( v31 < 0 )
    {
      v10 = (unsigned int)v31;
      v11 = 51LL;
      goto LABEL_40;
    }
    goto LABEL_38;
  }
  if ( v37 <= 11 )
  {
    switch ( v37 )
    {
      case 11:
        v18 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 4u, 0x26u);
        v9 = v18;
        if ( v18 < 0 )
        {
          v10 = (unsigned int)v18;
          v11 = 86LL;
          goto LABEL_40;
        }
        break;
      case 5:
        v17 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 4u, 0x24u);
        v9 = v17;
        if ( v17 < 0 )
        {
          v10 = (unsigned int)v17;
          v11 = 56LL;
          goto LABEL_40;
        }
        break;
      case 6:
        v16 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 5u, 0x44u);
        v9 = v16;
        if ( v16 < 0 )
        {
          v10 = (unsigned int)v16;
          v11 = 61LL;
          goto LABEL_40;
        }
        break;
      case 7:
        v15 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 5u, 0x73u);
        v9 = v15;
        if ( v15 < 0 )
        {
          v10 = (unsigned int)v15;
          v11 = 66LL;
          goto LABEL_40;
        }
        break;
      case 8:
        v14 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 0, 0xA7u);
        v9 = v14;
        if ( v14 < 0 )
        {
          v10 = (unsigned int)v14;
          v11 = 71LL;
          goto LABEL_40;
        }
        break;
      case 9:
        v13 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 0, 0xA6u);
        v9 = v13;
        if ( v13 < 0 )
        {
          v10 = (unsigned int)v13;
          v11 = 76LL;
          goto LABEL_40;
        }
        break;
      case 10:
        v12 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 4u, 0x25u);
        v9 = v12;
        if ( v12 < 0 )
        {
          v10 = (unsigned int)v12;
          v11 = 81LL;
          goto LABEL_40;
        }
        break;
    }
    goto LABEL_38;
  }
  switch ( v37 )
  {
    case 12:
      v29 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 4u, 0x27u);
      v9 = v29;
      if ( v29 < 0 )
      {
        v10 = (unsigned int)v29;
        v11 = 91LL;
        goto LABEL_40;
      }
      goto LABEL_38;
    case 13:
      v28 = lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator()(&v33, 4u, 0x28u);
      v9 = v28;
      if ( v28 < 0 )
      {
        v10 = (unsigned int)v28;
        v11 = 96LL;
        goto LABEL_40;
      }
      goto LABEL_38;
    case 14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
      Instance = TouchpadMediaAction_CreateInstance(6LL, v26, v34);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = (unsigned int)Instance;
        v11 = 101LL;
        goto LABEL_40;
      }
      goto LABEL_38;
    case 15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
      v25 = TouchpadMediaAction_CreateInstance(7LL, v24, v34);
      v9 = v25;
      if ( v25 < 0 )
      {
        v10 = (unsigned int)v25;
        v11 = 106LL;
        goto LABEL_40;
      }
      goto LABEL_38;
  }
  if ( v37 != 18 )
    goto LABEL_38;
  v36 = 0LL;
  v19 = *(_QWORD *)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v20 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL))(
          v19,
          &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
          &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
          &v36);
  v9 = v20;
  if ( v20 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
    v20 = TouchpadVolumeAction_CreateInstance(v22, v36, v23, v34);
    v9 = v20;
    if ( v20 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_38;
    }
    v21 = 113LL;
  }
  else
  {
    v21 = 112LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    (const char *)(unsigned int)v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  return v9;
}
