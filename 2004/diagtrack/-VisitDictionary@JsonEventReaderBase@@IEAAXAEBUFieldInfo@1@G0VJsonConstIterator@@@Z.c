/*
 * XREFs of ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1800BD1A8
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BC7B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180246A20 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800BD2F0 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800BEAD0 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     wcsnlen_0 @ 0x180161E07 (wcsnlen_0.c)
 */

void __fastcall JsonEventReaderBase::VisitDictionary(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int128 *a5)
{
  __int64 v6; // xmm1_8
  int v8; // ebx
  const unsigned __int8 *v9; // rax
  const unsigned __int8 *v10; // rsi
  const unsigned __int8 *v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  const unsigned __int8 *v15; // rax
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  const unsigned __int8 *v17; // [rsp+30h] [rbp-38h]
  unsigned __int64 v18; // [rsp+38h] [rbp-30h]
  __int128 v19; // [rsp+40h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-18h]

  v6 = *(_QWORD *)(a4 + 48);
  v8 = *(unsigned __int16 *)(a2 + 48);
  v16 = *a5;
  v17 = 0LL;
  v18 = 0LL;
  v20 = v6;
  v19 = *(_OWORD *)(a4 + 32);
  if ( a3 == 1 )
  {
    for ( ; v8; --v8 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      v13 = 2 * (unsigned int)wcsnlen_0(*(const wchar_t **)(a1 + 64), (unsigned __int64)*(unsigned int *)(a1 + 60) >> 1);
      v14 = (unsigned int)v13;
      v15 = JsonEventReaderBase::ConsumePayload(
              (JsonEventReaderBase *)a1,
              (const struct JsonEventReaderBase::FieldInfo *)a2,
              (unsigned int)v13 + (*(unsigned int *)(a1 + 60) >= (unsigned __int64)(v13 + 2) ? 2 : 0));
      if ( v15 )
      {
        v18 = v14 >> 1;
        v17 = v15;
        JsonEventReaderBase::VisitField((JsonEventReaderBase *)a1, (const struct JsonEventReaderBase::FieldInfo *)&v16);
      }
    }
  }
  else
  {
    for ( ; v8; --v8 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      v9 = JsonEventReaderBase::ConsumePayload(
             (JsonEventReaderBase *)a1,
             (const struct JsonEventReaderBase::FieldInfo *)a2,
             2u);
      v10 = v9;
      if ( v9 )
      {
        v11 = JsonEventReaderBase::ConsumePayload(
                (JsonEventReaderBase *)a1,
                (const struct JsonEventReaderBase::FieldInfo *)a2,
                *(unsigned __int16 *)v9);
        if ( v11 )
        {
          v12 = *(unsigned __int16 *)v10;
          v17 = v11;
          v18 = (unsigned __int64)v12 >> 1;
          JsonEventReaderBase::VisitField(
            (JsonEventReaderBase *)a1,
            (const struct JsonEventReaderBase::FieldInfo *)&v16);
        }
      }
    }
  }
}
