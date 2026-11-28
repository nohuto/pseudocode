/*
 * XREFs of ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801FAF70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1958 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x1801FA0AC (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1801FB418 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1801FB4FC (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 */

void __fastcall JsonEventReaderBase::OnVisitArray(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int8 (__fastcall *v4)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *); // rax
  unsigned __int16 v5; // si
  __int128 v6; // [rsp+38h] [rbp-9h] BYREF
  __int128 v7; // [rsp+48h] [rbp+7h] BYREF
  __int128 v8; // [rsp+58h] [rbp+17h] BYREF
  __int128 v9; // [rsp+68h] [rbp+27h]
  int v10; // [rsp+80h] [rbp+3Fh]
  unsigned __int16 v11; // [rsp+84h] [rbp+43h]

  if ( (*((_BYTE *)this + 33) & 8) == 0 )
    goto LABEL_13;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_13;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_13;
  v4 = *(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *))(*(_QWORD *)this + 64LL);
  v8 = *(_OWORD *)a2;
  v9 = 0LL;
  if ( !v4(this, a2, &v8) )
    goto LABEL_13;
  if ( (v10 & 0x70000000) != 0 )
    goto LABEL_13;
  v5 = v11;
  if ( v11 != 1 && v11 != 22 && v11 != 300 )
    goto LABEL_13;
  *((_QWORD *)&v6 + 1) = 3LL;
  *(_QWORD *)&v6 = L"Key";
  v7 = v9;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v7, (__int64)&v6)
    && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int128 *))(*(_QWORD *)this + 72LL))(this, &v8)
    && (*((_QWORD *)&v6 + 1) = 5LL,
        *(_QWORD *)&v6 = L"Value",
        v7 = v6,
        v6 = v9,
        utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v6, (__int64)&v7)) )
  {
    v7 = *JsonEventReaderBase::AddContainer((__int64)this, &v6, (__int128 *)a2, (__int64)a2 + 16, 0xFFu);
    JsonEventReaderBase::VisitDictionary(this, a2, v5, &v8, &v7);
  }
  else
  {
LABEL_13:
    v7 = *JsonEventReaderBase::AddContainer((__int64)this, &v6, (__int128 *)a2, (__int64)a2 + 16, 0xFEu);
    JsonEventReaderBase::VisitArray(this, a2, &v7);
  }
}
