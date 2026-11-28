/*
 * XREFs of ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x18003D3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
        DataPersistence::CDataPersistence *this,
        const WCHAR *a2,
        enum PREFERRED_LAUNCH_WINDOWING_MODE *a3)
{
  HKEY v3; // rcx
  int ValueW; // eax
  DWORD v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+60h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  v3 = (HKEY)*((_QWORD *)this + 5);
  v7 = 4;
  ValueW = RegGetValueW(v3, a2, L"PreferredLaunchWindowingMode", 0x10u, 0LL, &v8, &v7);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW >= 0 )
    *(_DWORD *)a3 = v8;
  return 0LL;
}
