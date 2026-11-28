/*
 * XREFs of ?_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z @ 0x1800CB294
 * Callers:
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall _IncrementGlobalAssocChangedCounter(HKEY hkey)
{
  LSTATUS v2; // eax
  signed int v3; // ebx
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-14h] BYREF

  pvData = 1;
  cbData = 4;
  if ( !SHRegGetValueW(
          hkey,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"GlobalAssocChangedCounter",
          16,
          0LL,
          &pvData,
          &cbData) )
    ++pvData;
  v2 = SHRegSetValue(
         hkey,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"GlobalAssocChangedCounter",
         16,
         4u,
         &pvData,
         cbData);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
    SHGlobalCounterIncrement(GLOBALCOUNTER_ASSOCCHANGED);
  return (unsigned int)v3;
}
