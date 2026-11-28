/*
 * XREFs of ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180352784
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180351198 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180351330 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 */

void __fastcall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  unsigned int cBuckets; // eax
  unsigned int v3; // ebp
  CByteHashTable::BHASHENTRY **v4; // r14
  __int64 i; // rdi
  CByteHashTable::BHASHENTRY *v6; // rsi
  int v7; // eax
  CByteHashTable::BHASHENTRY *v8; // rdx
  CByteHashTable::BHASHENTRY **rgpBuckets; // [rsp+40h] [rbp+8h] BYREF

  cBuckets = this->_cBuckets;
  rgpBuckets = 0LL;
  v3 = 2 * cBuckets - 1;
  if ( is_mul_ok(v3, 8uLL) && (int)CTLocalAllocPolicy::Alloc(this, 64, 8LL * v3, (void **)&rgpBuckets) >= 0 )
  {
    v4 = rgpBuckets;
    for ( i = 0LL; (unsigned int)i < this->_cBuckets; i = (unsigned int)(i + 1) )
    {
      v6 = this->_rgpBuckets[i];
      while ( v6 )
      {
        v7 = CByteHashTable::_CalculateHashKey(this, (unsigned __int8 *)v6 + this->_cbAlignedOffsetKey, v6->cbKey, v3);
        v8 = v6;
        v6 = v6->pheNext;
        v8->pheNext = v4[v7];
        v4[v7] = v8;
      }
    }
    LocalFree(this->_rgpBuckets);
    this->_rgpBuckets = v4;
    this->_cBuckets = v3;
  }
}
