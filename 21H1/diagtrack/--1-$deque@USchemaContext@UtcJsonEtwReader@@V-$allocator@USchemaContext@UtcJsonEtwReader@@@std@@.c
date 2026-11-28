/*
 * XREFs of ??1?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x18015BC8C
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800F30F0 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::deque<UtcJsonEtwReader::SchemaContext>::~deque<UtcJsonEtwReader::SchemaContext>(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( !v2 )
      break;
    v3 = v2 - 1;
    *(_QWORD *)(a1 + 32) = v3;
    if ( !v3 )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 16);
  while ( v4 )
  {
    --v4;
    v5 = *(char **)(*(_QWORD *)(a1 + 8) + 8 * v4);
    if ( v5 )
      std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x28);
  }
  v6 = *(char **)(a1 + 8);
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a1 + 16)));
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v7 = *(char **)a1;
  *(_QWORD *)a1 = 0LL;
  std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)0x10);
}
