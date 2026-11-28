/*
 * XREFs of ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803F8340
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F85A8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180014E34 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModeController::PersistModeTriggerCachedValue(TabletModeController *this)
{
  HKEY v1; // rdi
  int v3; // eax
  unsigned int v4; // edi
  int v6; // ebx
  bool v7; // sf
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h]

  v1 = (HKEY)*((_QWORD *)this + 91);
  if ( !v1 )
  {
    v3 = TabletModeController::InitializeModeTriggerCachedValue(this);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x302,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    v1 = (HKEY)*((_QWORD *)this + 91);
  }
  Data = *((_DWORD *)this + 180);
  hKey = v1;
  v6 = RegSetValueExW(v1, L"ModeTriggerCachedValue", 0, 4u, (const BYTE *)&Data, 4u);
  if ( hKey != v1 )
    RegCloseKey(hKey);
  v7 = v6 < 0;
  if ( v6 > 0 )
  {
    v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = v6 < 0;
  }
  if ( !v7 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x309,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
