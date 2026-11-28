/*
 * XREFs of ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18010E6FC
 * Callers:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18010E5FC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(BroadcastDVRComponent *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  ULONGLONG v4; // rsi
  bool v5; // di
  bool v6; // zf
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 67);
  v4 = TickCount64;
  if ( !v3 || TickCount64 >= v3 + 43200000 )
  {
    v5 = 1;
    v8 = 1;
    v9 = 1;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
           (const WCHAR *)L"AllowGameDVR",
           &v8) < 0 )
    {
      if ( (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowGameDVR", &v9) < 0 )
      {
LABEL_8:
        *((_BYTE *)this + 470) = v5;
        *((_QWORD *)this + 67) = v4;
        return *((_BYTE *)this + 470);
      }
      v6 = v9 == 0;
    }
    else
    {
      v6 = v8 == 0;
    }
    v5 = !v6;
    goto LABEL_8;
  }
  return *((_BYTE *)this + 470);
}
