/*
 * XREFs of ?_Initialize@InProcEncryptHandle@@EEAAJXZ @ 0x140066440
 * Callers:
 *     <none>
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140065D1C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall InProcEncryptHandle::_Initialize(InProcEncryptHandle *this)
{
  unsigned int v2; // edi
  HMODULE Library; // rax
  DWORD LastError; // eax
  int v5; // ecx
  const wchar_t *v6; // rdx
  FARPROC ProcAddress; // rax
  HMODULE v8; // rcx
  FARPROC v9; // rax
  HMODULE v10; // rcx
  FARPROC v11; // rax
  HMODULE v12; // rcx
  FARPROC v13; // rax
  HMODULE v14; // rcx
  FARPROC v15; // rax
  HMODULE v16; // rcx
  FARPROC v17; // rax
  HMODULE v18; // rcx
  FARPROC v19; // rax
  HMODULE v20; // rcx
  FARPROC v21; // rax
  int v23; // [rsp+20h] [rbp-28h]

  v2 = 0;
  Library = LoadLibraryExW(L"fveapi.dll", 0LL, 0x800u);
  *((_QWORD *)this + 9) = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "FveOpenVolumeW");
    v8 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 1) = ProcAddress;
    v9 = GetProcAddress(v8, "FveIsDeviceLockable");
    v10 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 2) = v9;
    v11 = GetProcAddress(v10, "FveGetDeviceLockoutData");
    v12 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 3) = v11;
    v13 = GetProcAddress(v12, "FveValidateDeviceLockoutState");
    v14 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 6) = v13;
    v15 = GetProcAddress(v14, "FveCloseVolume");
    v16 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 4) = v15;
    v17 = GetProcAddress(v16, "FveLockDevice");
    v18 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 5) = v17;
    v19 = GetProcAddress(v18, "FveUpdateDeviceLockoutState");
    v20 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 7) = v19;
    v21 = GetProcAddress(v20, "FveDisableDeviceLockoutState");
    *((_QWORD *)this + 8) = v21;
    if ( *((_QWORD *)this + 1)
      && *((_QWORD *)this + 2)
      && *((_QWORD *)this + 3)
      && *((_QWORD *)this + 6)
      && *((_QWORD *)this + 4)
      && *((_QWORD *)this + 5)
      && *((_QWORD *)this + 7)
      && v21 )
    {
      return v2;
    }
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
  DbgPrintfW(
    1u,
    (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
    v2,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\encrypthandler.cxx",
    v23,
    v6,
    &pPassword);
  if ( (int)v2 > 0 )
    return (unsigned __int16)v2 | 0x80070000;
  return v2;
}
