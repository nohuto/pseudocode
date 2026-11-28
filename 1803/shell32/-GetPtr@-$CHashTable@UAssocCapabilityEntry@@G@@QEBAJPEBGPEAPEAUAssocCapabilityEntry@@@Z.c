/*
 * XREFs of ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x180071DCC
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180071ACC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180072F34 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x1800730B8 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 */

__int64 __fastcall CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
        CByteHashTable *this,
        const unsigned __int8 *Buf1,
        unsigned __int8 *a3)
{
  __int64 v3; // rax
  unsigned int v7; // ebp
  __int64 result; // rax
  __int64 *i; // rbx
  int *v10; // r9
  BOOL v11; // eax
  size_t Size; // [rsp+28h] [rbp-20h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&Buf1[2 * v3] );
  v7 = 2 * v3 + 2;
  if ( a3 )
    *(_QWORD *)a3 = 0LL;
  result = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = *(__int64 **)(*((_QWORD *)this + 2)
                          + 8LL * CByteHashTable::_CalculateHashKey(this, Buf1, v7, *((_DWORD *)this + 3)));
          i;
          i = (__int64 *)*i )
    {
      v11 = v7 == *((_DWORD *)i + 2);
      if ( v7 == *((_DWORD *)i + 2) )
      {
        if ( !memcmp_0(Buf1, (char *)i + *((unsigned int *)this + 8), v7) )
          break;
        v11 = 0;
      }
      if ( v11 )
        break;
    }
    LODWORD(Size) = 8;
    return CByteHashTable::_GetValueWorker(this, (struct CByteHashTable::BHASHENTRY *)i, 0LL, v10, a3, Size);
  }
  return result;
}
