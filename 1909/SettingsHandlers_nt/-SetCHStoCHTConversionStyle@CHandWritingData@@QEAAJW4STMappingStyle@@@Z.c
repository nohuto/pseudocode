/*
 * XREFs of ?SetCHStoCHTConversionStyle@CHandWritingData@@QEAAJW4STMappingStyle@@@Z @ 0x18014710C
 * Callers:
 *     ?SetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801405D0 (-SetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 * Callees:
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z @ 0x180147184 (-SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z.c)
 */

__int64 __fastcall CHandWritingData::SetCHStoCHTConversionStyle(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 != *(_DWORD *)(a1 + 2052) )
  {
    if ( (unsigned int)WinSqmIsOptedIn() && !*(_DWORD *)(a1 + 2052) && a2 )
      WinSqmIncrementDWORD(0LL, 11759LL, 1LL);
    result = SetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", a2);
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 2052) = a2;
  }
  return result;
}
