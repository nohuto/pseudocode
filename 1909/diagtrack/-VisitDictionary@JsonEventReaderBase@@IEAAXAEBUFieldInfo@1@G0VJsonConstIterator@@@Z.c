/*
 * XREFs of ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1801FB4FC
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C57B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801FAF70 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     wcsnlen_0 @ 0x18000DF57 (wcsnlen_0.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801FA6EC (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB650 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderBase::VisitDictionary(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int128 *a5)
{
  int v7; // ebx
  __int128 v8; // xmm0
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  const unsigned __int8 *v11; // rax
  const unsigned __int8 *v12; // rax
  const unsigned __int8 *v13; // rsi
  const unsigned __int8 *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-50h]
  __int128 v16; // [rsp+20h] [rbp-50h]
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h]
  __int128 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  v7 = *(unsigned __int16 *)(a2 + 48);
  v17 = *a5;
  v8 = *(_OWORD *)(a4 + 32);
  v18 = 0uLL;
  v20 = *(_QWORD *)(a4 + 48);
  v19 = v8;
  if ( a3 == 1 )
  {
    for ( ; v7; --v7 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      v9 = 2 * (unsigned int)wcsnlen_0(*(const wchar_t **)(a1 + 64), (unsigned __int64)*(unsigned int *)(a1 + 60) >> 1);
      v10 = (unsigned int)v9;
      v11 = JsonEventReaderBase::ConsumePayload(
              (JsonEventReaderBase *)a1,
              (const struct JsonEventReaderBase::FieldInfo *)a2,
              (unsigned int)v9 + (*(unsigned int *)(a1 + 60) >= (unsigned __int64)(v9 + 2) ? 2 : 0));
      if ( v11 )
      {
        *(_QWORD *)&v15 = v11;
        *((_QWORD *)&v15 + 1) = v10 >> 1;
        v18 = v15;
        JsonEventReaderBase::VisitField((JsonEventReaderBase *)a1, (const struct JsonEventReaderBase::FieldInfo *)&v17);
      }
    }
  }
  else
  {
    for ( ; v7; --v7 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      v12 = JsonEventReaderBase::ConsumePayload(
              (JsonEventReaderBase *)a1,
              (const struct JsonEventReaderBase::FieldInfo *)a2,
              2u);
      v13 = v12;
      if ( v12 )
      {
        v14 = JsonEventReaderBase::ConsumePayload(
                (JsonEventReaderBase *)a1,
                (const struct JsonEventReaderBase::FieldInfo *)a2,
                *(unsigned __int16 *)v12);
        if ( v14 )
        {
          *(_QWORD *)&v16 = v14;
          *((_QWORD *)&v16 + 1) = (unsigned __int64)*(unsigned __int16 *)v13 >> 1;
          v18 = v16;
          JsonEventReaderBase::VisitField(
            (JsonEventReaderBase *)a1,
            (const struct JsonEventReaderBase::FieldInfo *)&v17);
        }
      }
    }
  }
}
