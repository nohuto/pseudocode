/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180053244
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180031738 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803F3190 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800532E0 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall TabletModeController::InitializeModeTriggerCachedValue(TabletModeController *this)
{
  CAutoHandle<HKEY__ *> *p_m_cachedModeTriggerVolatileKey; // rbx
  HRESULT ShellSessionSubKey; // eax
  unsigned int v4; // esi
  __int64 result; // rax
  HRESULT DWORD; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int value; // [rsp+30h] [rbp+8h] BYREF

  p_m_cachedModeTriggerVolatileKey = &this->m_cachedModeTriggerVolatileKey;
  if ( this->m_cachedModeTriggerVolatileKey._obj )
    return 0LL;
  ShellSessionSubKey = CreateShellSessionSubKey(
                         L"ModeTriggerCachedKey",
                         0xF003Fu,
                         (bool *)&value,
                         &this->m_cachedModeTriggerVolatileKey._obj);
  v4 = ShellSessionSubKey;
  if ( ShellSessionSubKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2EEu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      ShellSessionSubKey);
    return v4;
  }
  if ( (_BYTE)value )
    return 0LL;
  DWORD = SHRegGetDWORD(p_m_cachedModeTriggerVolatileKey->_obj, 0LL, L"ModeTriggerCachedValue", &value);
  if ( DWORD >= 0 )
  {
    this->m_cachedModeTrigger = value;
    return 0LL;
  }
  result = 2147942402LL;
  if ( DWORD != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2F6u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      DWORD);
    return (unsigned int)DWORD;
  }
  return result;
}
