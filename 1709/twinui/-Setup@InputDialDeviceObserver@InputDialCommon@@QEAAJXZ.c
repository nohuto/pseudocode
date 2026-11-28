/*
 * XREFs of ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x1800B04A0
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004F2A8 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall InputDialCommon::InputDialDeviceObserver::Setup(InputDialCommon::InputDialDeviceObserver *this)
{
  unsigned int ObjectQuery; // ebx
  HDEVQUERY__ **p_hDevQuery; // rsi
  int v5; // [rsp+58h] [rbp-B0h] BYREF
  _DEVPROP_FILTER_EXPRESSION filterExpression[4]; // [rsp+60h] [rbp-A8h] BYREF

  ObjectQuery = 0;
  p_hDevQuery = &this->_hDevQuery;
  if ( !this->_hDevQuery )
  {
    v5 = 1;
    filterExpression[0].Property.CompKey.Key.fmtid.Data1 = 0x100000;
    memset_0(filterExpression[0].Property.CompKey.Key.fmtid.Data4, 0, 0x30uLL);
    *(_DEVPROPKEY *)((char *)&filterExpression[1].Property.CompKey.Key + 8) = DEVPKEY_Device_HardwareIds;
    *(_QWORD *)&filterExpression[2].Operator = L"HID_DEVICE_UP:0001_U:000E";
    *(_QWORD *)&filterExpression[1].Property.Type = 0LL;
    *(_QWORD *)&filterExpression[2].Property.Type = 0LL;
    *(_DEVPROPKEY *)((char *)&filterExpression[2].Property.CompKey.Key + 8) = DEVPKEY_InteractiveControl_DeviceType;
    *(_QWORD *)&filterExpression[3].Operator = &v5;
    filterExpression[1].Property.CompKey.Key.fmtid.Data1 = 4096;
    filterExpression[1].Property.Buffer = (void *)0x3400000012LL;
    filterExpression[2].Property.CompKey.Key.fmtid.Data1 = 2;
    filterExpression[2].Property.Buffer = (void *)0x400000007LL;
    filterExpression[3].Property.CompKey.Key.fmtid.Data1 = 0x200000;
    memset_0(filterExpression[3].Property.CompKey.Key.fmtid.Data4, 0, 0x30uLL);
    ObjectQuery = DevCreateObjectQuery(
                    3LL,
                    1LL,
                    0LL,
                    0LL,
                    4,
                    &filterExpression[0].Property,
                    InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback,
                    this,
                    p_hDevQuery);
  }
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"internal\\onecoreuapshell\\private\\inc\\inputdialcommon.h",
    "na",
    0x185u,
    "InputDialDeviceObserver::Setup: hr=0x%08x",
    ObjectQuery);
  return ObjectQuery;
}
