/*
 * XREFs of ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803F3190
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F33F8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180053244 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModeController::PersistModeTriggerCachedValue(TabletModeController *this)
{
  HKEY__ *obj; // rdi
  HRESULT v3; // eax
  unsigned int v4; // edi
  HRESULT v6; // ebx
  bool v7; // sf
  void *retaddr; // [rsp+38h] [rbp+0h]
  _TMCTRIGGER Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h]

  obj = this->m_cachedModeTriggerVolatileKey._obj;
  if ( !obj )
  {
    v3 = TabletModeController::InitializeModeTriggerCachedValue(this);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x302u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v3);
      return v4;
    }
    obj = this->m_cachedModeTriggerVolatileKey._obj;
  }
  Data = this->m_cachedModeTrigger;
  hKey = obj;
  v6 = RegSetValueExW(obj, L"ModeTriggerCachedValue", 0, 4u, (const BYTE *)&Data, 4u);
  if ( hKey != obj )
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
    0x309u,
    "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v6);
  return (unsigned int)v6;
}
