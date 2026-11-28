/*
 * XREFs of ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x180297784
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180295988 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180296F48 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x180297C94 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180059617 (memcmp_0.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180295B20 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 */

struct CByteHashTable::BHASHENTRY *__fastcall CByteHashTable::_LookupEntry(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4,
        struct CByteHashTable::BHASHENTRY **a5)
{
  size_t v6; // rdi
  struct CByteHashTable::BHASHENTRY *v9; // r14
  unsigned int v10; // r15d
  __int64 *v11; // rbx
  __int64 v12; // rbp
  BOOL v13; // ecx

  v6 = a3;
  v9 = 0LL;
  v10 = CByteHashTable::_CalculateHashKey(this, a2, a3, *((_DWORD *)this + 3));
  v11 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v10);
  if ( v11 )
  {
    v12 = *((unsigned int *)this + 8);
    do
    {
      v13 = v6 == *((_DWORD *)v11 + 2);
      if ( (_DWORD)v6 == *((_DWORD *)v11 + 2) )
      {
        if ( !memcmp_0(a2, (char *)v11 + v12, v6) )
          break;
        v13 = 0;
      }
      if ( v13 )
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
