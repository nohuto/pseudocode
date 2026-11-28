/*
 * XREFs of ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x18005CA04
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A624 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall InputDialCommon::InputDialDeviceObserver::Setup(InputDialCommon::InputDialDeviceObserver *this)
{
  unsigned int v1; // ebx
  char *v2; // rsi
  int v5; // [rsp+58h] [rbp-B0h] BYREF
  int v6; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v7[48]; // [rsp+70h] [rbp-98h] BYREF
  int v8; // [rsp+A0h] [rbp-68h]
  DEVPROPKEY v9; // [rsp+A8h] [rbp-60h]
  int v10; // [rsp+BCh] [rbp-4Ch]
  __int64 v11; // [rsp+C0h] [rbp-48h]
  int v12; // [rsp+C8h] [rbp-40h]
  int v13; // [rsp+CCh] [rbp-3Ch]
  const wchar_t *v14; // [rsp+D0h] [rbp-38h]
  int v15; // [rsp+D8h] [rbp-30h]
  __int128 v16; // [rsp+E0h] [rbp-28h]
  int v17; // [rsp+F0h] [rbp-18h]
  int v18; // [rsp+F4h] [rbp-14h]
  __int64 v19; // [rsp+F8h] [rbp-10h]
  int v20; // [rsp+100h] [rbp-8h]
  int v21; // [rsp+104h] [rbp-4h]
  int *v22; // [rsp+108h] [rbp+0h]
  int v23; // [rsp+110h] [rbp+8h]
  _BYTE v24[48]; // [rsp+118h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (char *)this + 8;
  if ( !*((_QWORD *)this + 1) )
  {
    v5 = 1;
    v6 = 0x100000;
    memset_0(v7, 0, sizeof(v7));
    v9 = DEVPKEY_Device_HardwareIds;
    v10 = 0;
    v14 = L"HID_DEVICE_UP:0001_U:000E";
    v11 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v17 = 1;
    v22 = &v5;
    v16 = DEVPKEY_InteractiveControl_DeviceType;
    v8 = 4096;
    v12 = 18;
    v13 = 52;
    v15 = 2;
    v20 = 7;
    v21 = 4;
    v23 = 0x200000;
    memset_0(v24, 0, sizeof(v24));
    v1 = DevCreateObjectQuery(
           3LL,
           1LL,
           0LL,
           0LL,
           4,
           &v6,
           InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback,
           this,
           v2);
  }
  InputDial::InputDialTraceProvider::Info(
    "internal\\shellcommondesktopbase\\inc\\inputdial\\inputdialcommon.h",
    "na",
    0x185u,
    "InputDialDeviceObserver::Setup: hr=0x%08x",
    v1);
  return v1;
}
