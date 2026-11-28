/*
 * XREFs of ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18003CCC0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x18003C6B0 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x18003C700 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_ @ 0x18003C750 (SystemSettings--DataModel--_anonymous_namespace_--SetKeyFlag_tagFILTERKEYS_50_51_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool @ 0x18003CFC8 (SystemSettings--DataModel--_anonymous_namespace_--GetFlagsFromBool.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CF3CC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E8D00 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting::DoSetValue(
        SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting *this,
        char a2)
{
  int v4; // edx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // r8
  BOOL v8; // eax
  const char *v9; // r9
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // r8
  BOOL v12; // eax
  const char *v13; // r9
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // r8
  BOOL v16; // eax
  const char *v17; // r9
  wil::details::in1diag3 *v18; // rcx
  const char *v19; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 pvParam; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 11) + 64LL);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(8u, a2);
        pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
        LOBYTE(v5) = a2;
        HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 8LL, v5);
        if ( SystemParametersInfoW(0x3Bu, 8u, &pvParam, 3u) )
        {
          pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
          LOBYTE(v7) = a2;
          HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(
                               HIDWORD(pvParam),
                               8LL,
                               v7);
          v8 = SystemParametersInfoW(0x35u, 8u, &pvParam, 3u);
          v10 = retaddr;
          if ( v8 )
            goto LABEL_9;
        }
        else
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x57,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
            v6);
        }
        wil::details::in1diag3::Throw_GetLastError(
          v10,
          (void *)(unsigned int)(v8 + 87),
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
          v9);
        goto LABEL_12;
      }
    }
    else
    {
      SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(0x10u, a2);
      pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
      LOBYTE(v11) = a2;
      HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 16LL, v11);
      v12 = SystemParametersInfoW(0x3Bu, 8u, &pvParam, 3u);
      v14 = retaddr;
      if ( !v12 )
      {
LABEL_12:
        wil::details::in1diag3::Throw_GetLastError(
          v14,
          (void *)0x57,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
          v13);
        goto LABEL_13;
      }
      pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
      LOBYTE(v15) = a2;
      HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 16LL, v15);
      v16 = SystemParametersInfoW(0x35u, 8u, &pvParam, 3u);
      v18 = retaddr;
      if ( !v16 )
      {
LABEL_13:
        wil::details::in1diag3::Throw_GetLastError(
          v18,
          (void *)(unsigned int)(v16 + 87),
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
          v17);
        JUMPOUT(0x18003CEBELL);
      }
    }
LABEL_9:
    SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48A,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v19);
  }
  return result;
}
