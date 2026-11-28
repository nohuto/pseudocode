/*
 * XREFs of ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x1800157D4
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x180015684 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x180015708 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 * Callees:
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x1800158A4 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800403B4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 */

__int64 __fastcall CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(
        CByteHashTable *this,
        const unsigned __int8 *Buf1,
        unsigned __int8 **a3)
{
  __int64 v3; // rax
  unsigned int v7; // ebp
  __int64 *v8; // rbx
  int *v9; // r9
  __int64 v10; // r15
  size_t Size; // [rsp+28h] [rbp-20h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&Buf1[2 * v3] );
  v7 = 2 * v3 + 2;
  if ( a3 )
    *a3 = 0LL;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v8 = *(__int64 **)(*((_QWORD *)this + 2)
                   + 8LL * CByteHashTable::_CalculateHashKey(this, Buf1, v7, *((_DWORD *)this + 3)));
  if ( v8 )
  {
    v10 = *((unsigned int *)this + 8);
    do
    {
      if ( v7 == *((_DWORD *)v8 + 2) && !memcmp_0(Buf1, (char *)v8 + v10, v7) )
        break;
      v8 = (__int64 *)*v8;
    }
    while ( v8 );
  }
  LODWORD(Size) = 0;
  return CByteHashTable::_GetValueWorker(this, (struct CByteHashTable::BHASHENTRY *)v8, a3, v9, 0LL, Size);
}
