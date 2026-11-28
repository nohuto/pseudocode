/*
 * XREFs of ?IsActiveXblDevice@XblAuthConfig@@SA_NXZ @ 0x180146AD4
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014695C (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x180146E50 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x180180B58 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 */

bool __fastcall XblAuthConfig::IsActiveXblDevice(unsigned __int16 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  bool result; // al
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v5; // [rsp+38h] [rbp+10h]
  __int64 pvData; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  if ( IsWindowsVersionOrGreater(a1, a2, a3) )
  {
    if ( (unsigned int)XblaIsConsole() )
      return 1;
    pvData = 0LL;
    if ( (int)XblAuthConfig::ReadLastActiveUserTime(&pvData) >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v5 = SystemTimeAsFileTime;
      if ( pvData > *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL )
        return 1;
    }
  }
  return result;
}
