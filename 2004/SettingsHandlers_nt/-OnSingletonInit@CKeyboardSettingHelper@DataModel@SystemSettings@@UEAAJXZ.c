/*
 * XREFs of ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x18006CB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180067414 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18006EC98 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x18006ECE8 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x18006ED38 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::OnSingletonInit(char **this)
{
  const char *v2; // r9
  int v3; // eax
  __int64 KeyState_tagSTICKYKEYS_58; // rax
  __int64 result; // rax
  _BYTE pvParam[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD dwindex; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
      this[22],
      (__int64)(this - 4));
    if ( !byte_18039636A && qword_180396350 )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180396350, &dwindex);
    v2 = (const char *)(unsigned int)dword_1803963E0;
    if ( (int)dword_1803963E0 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
        (const char *)(unsigned int)dword_1803963E0);
      JUMPOUT(0x18006CBD3LL);
    }
    *((_BYTE *)this + 184) = 1;
    v3 = *((_DWORD *)this + 43);
    switch ( v3 )
    {
      case ':':
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_(retaddr);
        break;
      case '4':
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_(retaddr);
        break;
      case '2':
        KeyState_tagSTICKYKEYS_58 = *(_QWORD *)SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(pvParam);
        break;
      default:
        return 0LL;
    }
    *((_BYTE *)this + 168) = BYTE4(KeyState_tagSTICKYKEYS_58) & 1;
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC0,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v2);
  }
  return result;
}
