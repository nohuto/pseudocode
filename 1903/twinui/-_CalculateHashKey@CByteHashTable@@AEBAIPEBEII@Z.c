/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18031D1A0
 * Callers:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x18031E6EC (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18031EEA4 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18002B658 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_CalculateHashKey(
        CByteHashTable *this,
        unsigned __int8 *rgbKey,
        unsigned int cbKey,
        unsigned int cBuckets)
{
  unsigned int v4; // eax
  unsigned int v5; // r11d

  if ( this->_pfnCalculateHashKey )
  {
    return (unsigned int)this->_pfnCalculateHashKey(rgbKey, cbKey, cBuckets);
  }
  else
  {
    v4 = CalculateZobelHash(rgbKey, cbKey);
    return v4 % v5;
  }
}
