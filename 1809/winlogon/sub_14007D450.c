/*
 * XREFs of sub_14007D450 @ 0x14007D450
 * Callers:
 *     <none>
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 */

__int64 __fastcall sub_14007D450(_QWORD *a1)
{
  unsigned int v2; // edi
  HMODULE Library; // rax
  DWORD LastError; // eax
  int v5; // ecx
  const wchar_t *v6; // rdx
  FARPROC FveOpenVolumeW; // rax
  HMODULE v8; // rcx
  FARPROC FveIsDeviceLockable; // rax
  HMODULE v10; // rcx
  FARPROC FveGetDeviceLockoutData; // rax
  HMODULE v12; // rcx
  FARPROC FveValidateDeviceLockoutState; // rax
  HMODULE v14; // rcx
  FARPROC FveCloseVolume; // rax
  HMODULE v16; // rcx
  FARPROC FveLockDevice; // rax
  HMODULE v18; // rcx
  FARPROC FveUpdateDeviceLockoutState; // rax
  HMODULE v20; // rcx
  FARPROC FveDisableDeviceLockoutState; // rax
  int v23; // [rsp+20h] [rbp-28h]

  v2 = 0;
  Library = LoadLibraryExW(L"fveapi.dll", 0LL, 0x800u);
  a1[9] = Library;
  if ( Library )
  {
    FveOpenVolumeW = GetProcAddress(Library, "FveOpenVolumeW");
    v8 = (HMODULE)a1[9];
    a1[1] = FveOpenVolumeW;
    FveIsDeviceLockable = GetProcAddress(v8, "FveIsDeviceLockable");
    v10 = (HMODULE)a1[9];
    a1[2] = FveIsDeviceLockable;
    FveGetDeviceLockoutData = GetProcAddress(v10, "FveGetDeviceLockoutData");
    v12 = (HMODULE)a1[9];
    a1[3] = FveGetDeviceLockoutData;
    FveValidateDeviceLockoutState = GetProcAddress(v12, "FveValidateDeviceLockoutState");
    v14 = (HMODULE)a1[9];
    a1[6] = FveValidateDeviceLockoutState;
    FveCloseVolume = GetProcAddress(v14, "FveCloseVolume");
    v16 = (HMODULE)a1[9];
    a1[4] = FveCloseVolume;
    FveLockDevice = GetProcAddress(v16, "FveLockDevice");
    v18 = (HMODULE)a1[9];
    a1[5] = FveLockDevice;
    FveUpdateDeviceLockoutState = GetProcAddress(v18, "FveUpdateDeviceLockoutState");
    v20 = (HMODULE)a1[9];
    a1[7] = FveUpdateDeviceLockoutState;
    FveDisableDeviceLockoutState = GetProcAddress(v20, "FveDisableDeviceLockoutState");
    a1[8] = FveDisableDeviceLockoutState;
    if ( a1[1] && a1[2] && a1[3] && a1[6] && a1[4] && a1[5] && a1[7] && FveDisableDeviceLockoutState )
      return v2;
    v2 = 1359;
    v6 = L"Missing FVE functions";
    v5 = 185;
  }
  else
  {
    LastError = GetLastError();
    v5 = 136;
    v6 = L"LoadLibraryExW";
    v2 = LastError;
  }
  v23 = v5;
  sub_140033950(
    1u,
    (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
    v2,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\encrypthandler.cxx",
    v23,
    v6,
    &pPassword);
  if ( (int)v2 > 0 )
    return (unsigned __int16)v2 | 0x80070000;
  return v2;
}
