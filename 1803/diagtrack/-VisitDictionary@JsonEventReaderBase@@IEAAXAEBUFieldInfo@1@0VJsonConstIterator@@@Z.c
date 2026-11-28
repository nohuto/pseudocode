/*
 * XREFs of ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z @ 0x180197718
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801971B0 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18019689C (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801977E8 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderBase::VisitDictionary(JsonEventReaderBase *a1, __int64 a2, __int64 a3, __int128 *a4)
{
  int v6; // esi
  __int128 v7; // xmm0
  const unsigned __int8 *v8; // rax
  const unsigned __int8 *v9; // rdi
  const unsigned __int8 *v10; // rax
  __int128 v11; // [rsp+20h] [rbp-50h]
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h]
  __int128 i; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  v6 = *(unsigned __int16 *)(a2 + 48);
  v12 = *a4;
  v7 = *(_OWORD *)(a3 + 32);
  v13 = 0uLL;
  v15 = *(_QWORD *)(a3 + 48);
  for ( i = v7; v6; --v6 )
  {
    if ( *((_DWORD *)a1 + 14) )
      break;
    v8 = JsonEventReaderBase::ConsumePayload(a1, (const struct JsonEventReaderBase::FieldInfo *)a2, 2u);
    v9 = v8;
    if ( v8 )
    {
      v10 = JsonEventReaderBase::ConsumePayload(
              a1,
              (const struct JsonEventReaderBase::FieldInfo *)a2,
              *(unsigned __int16 *)v8);
      if ( v10 )
      {
        *(_QWORD *)&v11 = v10;
        *((_QWORD *)&v11 + 1) = (unsigned __int64)*(unsigned __int16 *)v9 >> 1;
        v13 = v11;
        JsonEventReaderBase::VisitField(a1, (const struct JsonEventReaderBase::FieldInfo *)&v12);
      }
    }
  }
}
