/*
 * XREFs of ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18002AA60
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x1800286FC (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A9E8C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1800BA104 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  int v1; // r8d
  int v3; // ecx
  int v4; // ecx
  const char *v5; // r9
  const char *v6; // r9
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *((_DWORD *)this + 76);
  if ( *((_DWORD *)this + 75) != v1 )
  {
    v3 = *(_DWORD *)(*((_QWORD *)this + 11) + 40LL);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, "m_modifiedOption");
          throw (std::invalid_argument *)pExceptionObject;
        }
        *((_DWORD *)this + 71) = v1;
      }
      else
      {
        *((_DWORD *)this + 70) = v1;
      }
    }
    else
    {
      *((_DWORD *)this + 72) = v1;
    }
    if ( !SystemParametersInfoW(0x37u, 0x1Cu, (char *)this + 272, 3u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2DE,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v5);
      __debugbreak();
    }
    if ( !SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x37uLL, 0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2DF,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v6);
      JUMPOUT(0x18002AB53LL);
    }
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&qword_180463C00);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
}
