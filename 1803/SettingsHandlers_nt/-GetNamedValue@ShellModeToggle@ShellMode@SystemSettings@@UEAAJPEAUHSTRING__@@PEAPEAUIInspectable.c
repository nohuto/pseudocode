/*
 * XREFs of ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180007240
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x1800071B0 (-GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        HSTRING string,
        struct IInspectable **a3)
{
  int ActivationFactory; // ebx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  void **v11; // r9
  bool (__fastcall *v13)(SystemSettings::ShellMode::ShellModeToggle *, __int64, __int64, void **); // rax
  unsigned __int8 Value; // al
  unsigned __int8 v15; // di
  HRESULT v16; // eax
  char v17; // al
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF
  HSTRING stringa; // [rsp+50h] [rbp-38h] BYREF

  *a3 = 0LL;
  ActivationFactory = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"QuickActionNextValue", -1, 0) == 2 )
  {
    v17 = (*(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 264LL))(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v17 == 0, a3);
  }
  else
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v8, -1, L"QuickActionIsActive", -1, 0) == 2 )
    {
      v13 = *(bool (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *, __int64, __int64, void **))(*(_QWORD *)this + 264LL);
      if ( v13 == SystemSettings::ShellMode::ShellModeToggle::GetValue )
        Value = SystemSettings::ShellMode::ShellModeToggle::GetValue(this, v9, v10, v11);
      else
        Value = ((__int64 (__fastcall *)(SystemSettings::ShellMode::ShellModeToggle *))v13)(this);
      v15 = Value;
      ActivationFactory = 0;
      EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
      if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
      {
        stringa = 0LL;
        v16 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &stringa);
        if ( v16 < 0 )
        {
          RaiseException(v16, 1u, 0, 0LL);
          JUMPOUT(0x180088209LL);
        }
        ActivationFactory = RoGetActivationFactory(
                              stringa,
                              &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                              &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      }
      LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
      if ( ActivationFactory < 0
        || (ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                  v15,
                                  a3),
            ActivationFactory < 0) )
      {
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)ActivationFactory;
}
