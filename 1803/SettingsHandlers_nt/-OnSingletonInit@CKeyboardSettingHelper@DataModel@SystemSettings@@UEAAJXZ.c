/*
 * XREFs of ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x1800BBDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetBoolFromFlags @ 0x18002B9BC (SystemSettings--DataModel--_anonymous_namespace_--GetBoolFromFlags.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetFilterKeysState @ 0x18002B9C4 (SystemSettings--DataModel--_anonymous_namespace_--GetFilterKeysState.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetStickyKeysState @ 0x18002BA04 (SystemSettings--DataModel--_anonymous_namespace_--GetStickyKeysState.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetToggleKeysState @ 0x18002BA0C (SystemSettings--DataModel--_anonymous_namespace_--GetToggleKeysState.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EA8E4 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2024 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::OnSingletonInit(void **this)
{
  int InitResultWait; // eax
  const char *v3; // r9
  int v4; // eax
  __int64 StickyKeysState; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(this[22]);
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(&SystemSettings::DataModel::g_WorkerWindowSingletonSta);
    if ( InitResultWait < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        171LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
        (const char *)(unsigned int)InitResultWait);
      JUMPOUT(0x1800BBE65LL);
    }
    *((_BYTE *)this + 184) = 1;
    v4 = *((_DWORD *)this + 43);
    switch ( v4 )
    {
      case ':':
        StickyKeysState = SystemSettings::DataModel::_anonymous_namespace_::GetStickyKeysState();
        break;
      case '4':
        StickyKeysState = SystemSettings::DataModel::_anonymous_namespace_::GetToggleKeysState();
        break;
      case '2':
        v6 = HIDWORD(*(_QWORD *)SystemSettings::DataModel::_anonymous_namespace_::GetFilterKeysState((__int64)v8));
LABEL_10:
        *((_BYTE *)this + 168) = SystemSettings::DataModel::_anonymous_namespace_::GetBoolFromFlags(v6);
        return 0LL;
      default:
        return 0LL;
    }
    LOBYTE(v6) = BYTE4(StickyKeysState);
    goto LABEL_10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           192LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v3);
  }
  return result;
}
