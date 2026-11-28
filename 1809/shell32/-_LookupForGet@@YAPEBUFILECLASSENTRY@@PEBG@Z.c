/*
 * XREFs of ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x18000AFB8
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18000AF38 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 * Callees:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18000B0C0 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18005C624 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800ABF70 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

const struct FILECLASSENTRY *__fastcall _LookupForGet(const unsigned __int16 *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  unsigned int v5; // esi
  unsigned __int8 *v6; // rcx
  __int64 v7; // rbx
  signed int ValueWorker; // eax
  unsigned int v9; // eax
  int *v10; // r9
  __int64 *i; // rbx
  BOOL v12; // eax
  size_t Size; // [rsp+28h] [rbp-20h]
  unsigned __int8 *v15; // [rsp+58h] [rbp+10h] BYREF

  if ( !VerifyFileClassTableIsCurrent() )
    return (const struct FILECLASSENTRY *)&unk_18067AE90;
  v2 = (__int64 *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  v4 = *v2;
  v5 = 2 * v3 + 2;
  v6 = 0LL;
  v15 = 0LL;
  v7 = *(_QWORD *)(v4 + 16);
  ValueWorker = v7 == 0 ? 0x80004005 : 0;
  if ( v7 )
  {
    if ( *(_QWORD *)v4 )
    {
      v9 = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, _QWORD))v4)(a1, v5, *(unsigned int *)(v4 + 12));
      v7 = *(_QWORD *)(v4 + 16);
    }
    else
    {
      v9 = CalculateZobelHash(a1, v5) % *(_DWORD *)(v4 + 12);
    }
    for ( i = *(__int64 **)(v7 + 8LL * v9); i; i = (__int64 *)*i )
    {
      v12 = v5 == *((_DWORD *)i + 2);
      if ( v5 == *((_DWORD *)i + 2) )
      {
        if ( !memcmp_0(a1, (char *)i + *(unsigned int *)(v4 + 32), v5) )
          break;
        v12 = 0;
      }
      if ( v12 )
        break;
    }
    LODWORD(Size) = 0;
    ValueWorker = CByteHashTable::_GetValueWorker(
                    (CByteHashTable *)v4,
                    (struct CByteHashTable::BHASHENTRY *)i,
                    &v15,
                    v10,
                    0LL,
                    Size);
    v6 = v15;
  }
  if ( ValueWorker < 0 )
    return (const struct FILECLASSENTRY *)&unk_18067AE90;
  return (const struct FILECLASSENTRY *)v6;
}
