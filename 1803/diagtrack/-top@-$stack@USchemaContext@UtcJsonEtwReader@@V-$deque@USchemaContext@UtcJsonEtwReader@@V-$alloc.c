/*
 * XREFs of ?top@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAAEAUSchemaContext@UtcJsonEtwReader@@XZ @ 0x18016E2D4
 * Callers:
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180167CE0 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stack<UtcJsonEtwReader::SchemaContext>::top(__int64 a1)
{
  __int64 *****v1; // rdx
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 ***v5; // rcx
  __int64 ****v6; // rdx
  __int64 **v7; // rcx
  __int64 *v8; // rcx

  v1 = *(__int64 ******)a1;
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = 0LL;
  if ( v1 )
  {
    v6 = *v1;
    if ( v6 )
      v5 = *v6;
  }
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
    {
      v8 = *v7;
      if ( v8 )
        v2 = *v8;
    }
  }
  return *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * ((v3 + v4 - 1) & (*(_QWORD *)(v2 + 16) - 1LL)));
}
