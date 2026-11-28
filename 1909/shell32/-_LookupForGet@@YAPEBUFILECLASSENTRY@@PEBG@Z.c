/*
 * XREFs of ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x180007570
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800074F0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 * Callees:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x180007660 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180093ED8 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800ABDDC (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 */

const struct FILECLASSENTRY *__fastcall _LookupForGet(const unsigned __int8 *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  unsigned int v5; // ebp
  __int64 *v6; // rbx
  int *v7; // r9
  __int64 v8; // r14
  bool v9; // sf
  const struct FILECLASSENTRY *result; // rax
  size_t Size; // [rsp+28h] [rbp-20h]
  unsigned __int8 *v12; // [rsp+58h] [rbp+10h] BYREF

  if ( !VerifyFileClassTableIsCurrent() )
    return (const struct FILECLASSENTRY *)&unk_180619B70;
  v2 = (__int64 *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a1[2 * v3] );
  v4 = *v2;
  v5 = 2 * v3 + 2;
  v12 = 0LL;
  if ( !*(_QWORD *)(v4 + 16) )
    return (const struct FILECLASSENTRY *)&unk_180619B70;
  v6 = *(__int64 **)(*(_QWORD *)(v4 + 16)
                   + 8LL * CByteHashTable::_CalculateHashKey((CByteHashTable *)v4, a1, v5, *(_DWORD *)(v4 + 12)));
  if ( v6 )
  {
    v8 = *(unsigned int *)(v4 + 32);
    do
    {
      if ( v5 == *((_DWORD *)v6 + 2) && !memcmp_0(a1, (char *)v6 + v8, v5) )
        break;
      v6 = (__int64 *)*v6;
    }
    while ( v6 );
  }
  LODWORD(Size) = 0;
  v9 = (int)CByteHashTable::_GetValueWorker(
              (CByteHashTable *)v4,
              (struct CByteHashTable::BHASHENTRY *)v6,
              &v12,
              v7,
              0LL,
              Size) < 0;
  result = (const struct FILECLASSENTRY *)v12;
  if ( v9 )
    return (const struct FILECLASSENTRY *)&unk_180619B70;
  return result;
}
