/*
 * XREFs of ?IsEUDPAbbrevLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180165680
 * Callers:
 *     ?SetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015BF70 (-SetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     <none>
 */

char __fastcall CCHSPinyinIMEData::IsEUDPAbbrevLegal(CCHSPinyinIMEData *this)
{
  _WORD *v1; // r9
  __int64 v2; // rdx
  unsigned __int64 v3; // r8

  v1 = (_WORD *)*((_QWORD *)this + 26);
  if ( *v1 != 118 )
  {
    v2 = 0LL;
    v3 = -1LL;
    do
      ++v3;
    while ( v1[v3] );
    if ( !v3 )
      return 1;
    while ( (unsigned __int16)(v1[v2] - 97) <= 0x19u )
    {
      if ( ++v2 >= v3 )
        return 1;
    }
  }
  return 0;
}
