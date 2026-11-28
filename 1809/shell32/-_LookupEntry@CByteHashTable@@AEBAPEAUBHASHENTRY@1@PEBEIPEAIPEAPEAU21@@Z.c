/*
 * XREFs of ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x1800BC3B8
 * Callers:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BC300 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1803883C4 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 * Callees:
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18005C7F8 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 */

struct CByteHashTable::BHASHENTRY *__fastcall CByteHashTable::_LookupEntry(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4,
        struct CByteHashTable::BHASHENTRY **a5)
{
  size_t v6; // rdi
  struct CByteHashTable::BHASHENTRY *v9; // r14
  unsigned int v10; // r15d
  __int64 *v11; // rbx
  __int64 v13; // rbp
  BOOL v14; // ecx

  v6 = a3;
  v9 = 0LL;
  v10 = CByteHashTable::_CalculateHashKey(this, a2, a3, *((_DWORD *)this + 3));
  v11 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v10);
  if ( v11 )
  {
    v13 = *((unsigned int *)this + 8);
    do
    {
      v14 = v6 == *((_DWORD *)v11 + 2);
      if ( (_DWORD)v6 == *((_DWORD *)v11 + 2) )
      {
        if ( !memcmp_0(a2, (char *)v11 + v13, v6) )
          break;
        v14 = 0;
      }
      if ( v14 )
        break;
      v9 = (struct CByteHashTable::BHASHENTRY *)v11;
      v11 = (__int64 *)*v11;
    }
    while ( v11 );
  }
  if ( a5 )
    *a5 = v9;
  if ( a4 )
    *a4 = v10;
  return (struct CByteHashTable::BHASHENTRY *)v11;
}
