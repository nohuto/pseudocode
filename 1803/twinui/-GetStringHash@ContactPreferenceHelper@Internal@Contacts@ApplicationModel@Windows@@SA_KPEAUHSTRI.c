/*
 * XREFs of ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x1803ECAE0
 * Callers:
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1803EC830 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x1803ECBDC (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(
        HSTRING string)
{
  UINT32 v2; // edi
  PCWSTR StringRawBuffer; // r8
  unsigned __int64 result; // rax
  __int64 v5; // r9
  unsigned __int64 v6; // rdx

  v2 = 2 * WindowsGetStringLen(string) + 2;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  result = 0x3894823950291941LL;
  if ( v2 )
  {
    v5 = v2;
    do
    {
      v6 = *(unsigned __int8 *)StringRawBuffer + (result >> 2) + 2080 * result;
      StringRawBuffer = (PCWSTR)((char *)StringRawBuffer + 1);
      result ^= v6;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
