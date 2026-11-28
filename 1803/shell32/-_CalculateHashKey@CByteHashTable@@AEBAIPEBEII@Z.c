/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x1800730B8
 * Callers:
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x180071DCC (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180072FC4 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18014E8B8 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800940CC (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_CalculateHashKey(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // eax
  unsigned int v7; // r11d

  if ( *(_QWORD *)this )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(a2, a3, a4);
  }
  else
  {
    v6 = CalculateZobelHash(a2, a3);
    return v6 % v7;
  }
}
