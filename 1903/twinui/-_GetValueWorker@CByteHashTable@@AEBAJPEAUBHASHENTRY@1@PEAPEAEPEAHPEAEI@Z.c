/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18031E6A0
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18031D018 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18031E608 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x18031F40C (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        CByteHashTable::BHASHENTRY *phe,
        unsigned __int8 **rgbValue,
        int *cbValue,
        unsigned __int8 *phe_0,
        unsigned int prgbValue)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !phe )
    return (unsigned int)-2147319765;
  if ( phe_0 )
  {
    if ( prgbValue == this->_cbValue )
    {
      memcpy_0(phe_0, (char *)phe + this->_cbAlignedOffsetValue, prgbValue);
      return v6;
    }
    return (unsigned int)-2147319765;
  }
  return v6;
}
