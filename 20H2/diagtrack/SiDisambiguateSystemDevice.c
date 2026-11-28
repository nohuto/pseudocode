/*
 * XREFs of SiDisambiguateSystemDevice @ 0x1802A4A2C
 * Callers:
 *     SiGetEfiSystemDevice @ 0x1802A4B0C (SiGetEfiSystemDevice.c)
 * Callees:
 *     SiGetDeviceNumberInformation @ 0x1802A3D28 (SiGetDeviceNumberInformation.c)
 *     SiGetRegistryValue @ 0x1802A41B4 (SiGetRegistryValue.c)
 */

__int64 __fastcall SiDisambiguateSystemDevice(_DWORD *a1, _DWORD *a2, __int64 a3, ULONG a4)
{
  int RegistryValue; // ebx
  int v8; // [rsp+30h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-10h] BYREF
  ULONG v10; // [rsp+60h] [rbp+18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  P[0] = 0LL;
  RegistryValue = SiGetRegistryValue(
                    (__int64)a1,
                    (const WCHAR *)L"SystemPartition",
                    (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\Syspart",
                    a4,
                    P,
                    &v10);
  if ( RegistryValue >= 0 )
  {
    if ( v10 >= 4 )
    {
      RegistryValue = SiGetDeviceNumberInformation((const WCHAR *)P[0], &v11, &v8);
      if ( RegistryValue >= 0 )
      {
        *a1 = v11;
        *a2 = v8;
      }
    }
    else
    {
      RegistryValue = -1073741823;
    }
  }
  if ( P[0] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  return (unsigned int)RegistryValue;
}
