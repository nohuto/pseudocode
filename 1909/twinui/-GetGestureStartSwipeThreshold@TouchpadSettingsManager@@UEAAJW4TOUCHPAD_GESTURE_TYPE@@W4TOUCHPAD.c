/*
 * XREFs of ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x1803FE2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x1803FE000 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureStartSwipeThreshold(__int64 a1, int a2, int a3, int *a4)
{
  int v4; // r11d
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rdx
  _DWORD *v13; // rax
  int v14; // eax
  _DWORD *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v17; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v18; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  v4 = 0;
  v17 = 0;
  switch ( a2 )
  {
    case 0:
      *a4 = 250;
      return 0LL;
    case 1:
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
              *(_QWORD *)(a1 + 24),
              11LL,
              &v17);
      if ( v10 < 0 )
      {
        v11 = 233LL;
        goto LABEL_8;
      }
      break;
    case 2:
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
              *(_QWORD *)(a1 + 24),
              12LL,
              &v17);
      if ( v10 < 0 )
      {
        v11 = 237LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      break;
    default:
      goto LABEL_19;
  }
  v4 = v17;
  if ( v17 == 0xFFFF )
  {
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(v9, a2, a3, &v18) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFE,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v18,
            &v17);
    if ( v10 < 0 )
    {
      v11 = 255LL;
      goto LABEL_8;
    }
    v13 = &TouchpadSettingsManager::s_GestureActionToSIDMapping;
    while ( v17 != *v13 )
    {
      v13 += 6;
      if ( v13 == (_DWORD *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
      {
        v14 = 500;
        goto LABEL_25;
      }
    }
    v14 = v13[5];
    goto LABEL_25;
  }
LABEL_19:
  v15 = &TouchpadSettingsManager::s_GestureSetToSIDMapping;
  while ( *v15 != v4 || v15[1] != a3 )
  {
    v15 += 7;
    if ( v15 == (_DWORD *)&TouchpadSettingsManager::s_GestureActionToSIDMapping )
      return 0LL;
  }
  v14 = v15[6];
LABEL_25:
  *a4 = v14;
  return 0LL;
}
