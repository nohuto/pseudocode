/*
 * XREFs of ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801973E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180196298 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18019655C (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18019689C (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801977E8 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180197DB8 (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 */

void __fastcall JsonEventReaderBase::OnVisitStruct(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int8 (__fastcall *v4)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *); // rax
  int v5; // edi
  const unsigned __int8 *v6; // rax
  unsigned __int8 v7; // si
  bool v8; // zf
  __int128 v9; // [rsp+38h] [rbp-9h] BYREF
  __int128 v10; // [rsp+48h] [rbp+7h] BYREF
  __int128 v11; // [rsp+58h] [rbp+17h] BYREF
  __int128 v12; // [rsp+68h] [rbp+27h]
  int v13; // [rsp+80h] [rbp+3Fh]
  __int16 v14; // [rsp+84h] [rbp+43h]
  __int16 v15; // [rsp+86h] [rbp+45h]

  if ( (*((_BYTE *)this + 34) & 0x30) != 0 && *((_WORD *)a2 + 23) == 2 )
  {
    v4 = *(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *))(*(_QWORD *)this + 64LL);
    v11 = *(_OWORD *)a2;
    v12 = 0LL;
    v5 = 0;
    if ( v4(this, a2, &v11) )
    {
      if ( (v13 & 0x30000000) == 0 && v14 == 4 && v15 == 13 )
      {
        *((_QWORD *)&v9 + 1) = 8LL;
        *(_QWORD *)&v9 = L"HasValue";
        v10 = v12;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v10, (__int64)&v9) )
        {
          if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int128 *))(*(_QWORD *)this + 72LL))(
                 this,
                 &v11) )
          {
            *((_QWORD *)&v9 + 1) = 5LL;
            *(_QWORD *)&v9 = L"Value";
            v10 = v9;
            v9 = v12;
            if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v9, (__int64)&v10) )
            {
              v12 = *((_OWORD *)a2 + 1);
              v6 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v11, 1u);
              if ( !v6 )
                return;
              v7 = *v6;
              if ( (*((_BYTE *)this + 34) & 0x10) != 0 )
              {
                v8 = v7 == 0;
                if ( v7 )
                {
LABEL_15:
                  LOBYTE(v5) = v8;
                  *((_DWORD *)this + 9) += v5;
                  JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)&v11);
                  *((_DWORD *)this + 9) -= v5;
                  return;
                }
                JsonEventReaderBase::AddValueRaw((__int64 **)this, (__int64)&v11, 252, 0, 0LL);
              }
              v8 = v7 == 0;
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
  v10 = *JsonEventReaderBase::AddContainer((__int64)this, &v9, (__int128 *)a2, (__int64)a2 + 16, 255);
  JsonEventReaderBase::VisitStruct(this, a2, &v10);
}
