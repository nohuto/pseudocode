/*
 * XREFs of ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x180458084
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x180459D18 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D893C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x180457718 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x180458154 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 */

void __fastcall DevicesUI::_BeginProjectDeviceRePair(const unsigned __int16 **this, wchar_t *a2)
{
  int v4; // eax
  __int64 v5; // r8

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Du, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, a2);
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)(this + 96),
         (char *)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0
    || (v4 = (*(__int64 (__fastcall **)(const unsigned __int16 *, wchar_t *))(*(_QWORD *)this[94] + 120LL))(
               this[94],
               a2),
        v4 < 0) )
  {
    DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)this, v4);
  }
  else
  {
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)this[94] + 104LL))(this[94]);
    LOBYTE(v5) = 1;
    DevicesUI::SetProjectionDeviceStatus((CCollapsibleDeviceList **)this, this[96], v5, 1, 0x2557u);
  }
}
