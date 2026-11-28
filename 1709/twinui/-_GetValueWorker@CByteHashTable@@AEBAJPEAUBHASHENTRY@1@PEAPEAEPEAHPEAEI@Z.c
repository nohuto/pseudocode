/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180352728
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180351198 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18035268C (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1803533EC (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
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

  v6 = phe == 0LL ? 0x8002802B : 0;
  if ( phe )
  {
    if ( phe_0 )
    {
      v6 = this->_cbValue != prgbValue ? 0x8002802B : 0;
      if ( prgbValue == this->_cbValue )
        memcpy_0(phe_0, (char *)phe + this->_cbAlignedOffsetValue, prgbValue);
    }
  }
  return v6;
}
