/*
 * XREFs of ?_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x180107568
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1801075E4 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetListSeparator(WCHAR *this)
{
  _WORD *v1; // rdi
  int LocaleInfo; // eax

  v1 = this + 437;
  LocaleInfo = GetLocaleInfoEx(0LL, 0xCu, this + 437, 4);
  *((_DWORD *)this + 221) = LocaleInfo;
  if ( !LocaleInfo )
  {
    *v1 = 44;
    LocaleInfo = 2;
    *((_DWORD *)this + 221) = 2;
  }
  this[LocaleInfo + 436] = 32;
  this[*((int *)this + 221) + 437] = 0;
}
