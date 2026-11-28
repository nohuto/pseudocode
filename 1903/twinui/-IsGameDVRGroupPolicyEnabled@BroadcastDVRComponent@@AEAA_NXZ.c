/*
 * XREFs of ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18005777C
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180056BB8 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x1800576AC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(BroadcastDVRComponent *this)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 ullLastCheckForDVRPolicy; // rdx
  unsigned __int64 v4; // rsi
  bool v6; // di
  bool v7; // zf
  unsigned int dwValue; // [rsp+30h] [rbp+8h] BYREF
  int value; // [rsp+38h] [rbp+10h] BYREF

  TickCount64 = GetTickCount64();
  ullLastCheckForDVRPolicy = this->_ullLastCheckForDVRPolicy;
  v4 = TickCount64;
  if ( !ullLastCheckForDVRPolicy || TickCount64 >= ullLastCheckForDVRPolicy + 43200000 )
  {
    v6 = 1;
    dwValue = 1;
    value = 1;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
           L"AllowGameDVR",
           &dwValue) >= 0 )
    {
      v7 = dwValue == 0;
    }
    else
    {
      if ( (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowGameDVR", &value) < 0 )
      {
LABEL_8:
        this->_fGameDVRGroupPolicyEnabled = v6;
        this->_ullLastCheckForDVRPolicy = v4;
        return this->_fGameDVRGroupPolicyEnabled;
      }
      v7 = value == 0;
    }
    v6 = !v7;
    goto LABEL_8;
  }
  return this->_fGameDVRGroupPolicyEnabled;
}
