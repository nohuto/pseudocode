/*
 * XREFs of ?GetGestureActionParameters@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAK@Z @ 0x1803FE190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureActionParameters(__int64 a1, int a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // r10
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  v4 = &TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  while ( v4[1] != a3 || *v4 != a2 )
  {
    v4 += 4;
    if ( v4 == (_DWORD *)&TouchpadSettingsManager::s_GestureSetToActionMapping )
    {
      v6 = -2147467259;
      v7 = 325LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
         *(_QWORD *)(a1 + 24),
         (unsigned int)v4[3],
         &v10);
  if ( v6 < 0 )
  {
    v7 = 328LL;
    goto LABEL_6;
  }
  *a4 = v10;
  return 0LL;
}
