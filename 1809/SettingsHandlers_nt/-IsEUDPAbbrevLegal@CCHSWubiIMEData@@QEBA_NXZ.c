/*
 * XREFs of ?IsEUDPAbbrevLegal@CCHSWubiIMEData@@QEBA_NXZ @ 0x1801656C8
 * Callers:
 *     ?SetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015C420 (-SetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUII.c)
 * Callees:
 *     <none>
 */

char __fastcall CCHSWubiIMEData::IsEUDPAbbrevLegal(CCHSWubiIMEData *this)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx

  v1 = *((_QWORD *)this + 17);
  v2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(v1 + 2 * v3) );
  if ( !v3 )
    return 1;
  while ( (unsigned __int16)(*(_WORD *)(v1 + 2 * v2) - 97) <= 0x19u )
  {
    if ( ++v2 >= v3 )
      return 1;
  }
  return 0;
}
