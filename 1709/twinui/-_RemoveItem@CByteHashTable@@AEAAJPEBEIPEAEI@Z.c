/*
 * XREFs of ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1803533EC
 * Callers:
 *     ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z @ 0x180349B78 (-DeletePtr@-$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180352728 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x180352EE0 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 */

__int64 __fastcall CByteHashTable::_RemoveItem(
        CByteHashTable *this,
        unsigned __int8 *rgbKey,
        unsigned int cbKey,
        CByteHashTable::BHASHENTRY *a4,
        unsigned int iBucket)
{
  signed int ValueWorker; // ebx
  CByteHashTable::BHASHENTRY *v7; // rax
  unsigned __int8 **v8; // r8
  int *v9; // r9
  CByteHashTable::BHASHENTRY **p_pheNext; // rsi
  __int64 v11; // rbp
  CByteHashTable::BHASHENTRY *phePrev; // [rsp+58h] [rbp+20h] BYREF

  phePrev = a4;
  ValueWorker = this->_rgpBuckets == 0LL ? 0x80004005 : 0;
  if ( this->_rgpBuckets )
  {
    v7 = CByteHashTable::_LookupEntry(this, rgbKey, cbKey, &iBucket, &phePrev);
    p_pheNext = &v7->pheNext;
    if ( v7 )
    {
      v11 = iBucket;
      if ( iBucket < this->_cBuckets )
      {
        ValueWorker = CByteHashTable::_GetValueWorker(this, v7, v8, v9, 0LL, 8u);
        if ( ValueWorker >= 0 )
        {
          if ( phePrev )
            phePrev->pheNext = *p_pheNext;
          else
            this->_rgpBuckets[v11] = *p_pheNext;
          --this->_cItems;
          LocalFree(p_pheNext);
        }
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147319765;
    }
  }
  return (unsigned int)ValueWorker;
}
