/*
 * XREFs of ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801971B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180196298 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180197638 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z @ 0x180197718 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z.c)
 */

void __fastcall JsonEventReaderBase::OnVisitArray(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int8 (__fastcall *v4)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *); // rax
  __int128 v5; // [rsp+30h] [rbp-9h] BYREF
  __int128 v6; // [rsp+40h] [rbp+7h] BYREF
  __int128 v7; // [rsp+50h] [rbp+17h] BYREF
  __int128 v8; // [rsp+60h] [rbp+27h]
  int v9; // [rsp+78h] [rbp+3Fh]
  __int16 v10; // [rsp+7Ch] [rbp+43h]

  if ( (*((_BYTE *)this + 34) & 8) == 0 )
    goto LABEL_11;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_11;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_11;
  v4 = *(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *))(*(_QWORD *)this + 64LL);
  v7 = *(_OWORD *)a2;
  v8 = 0LL;
  if ( !v4(this, a2, &v7) )
    goto LABEL_11;
  if ( (v9 & 0x70000000) == 0
    && v10 == 300
    && (*((_QWORD *)&v5 + 1) = 3LL,
        *(_QWORD *)&v5 = L"Key",
        v6 = v8,
        utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v6, (__int64)&v5))
    && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int128 *))(*(_QWORD *)this + 72LL))(this, &v7)
    && (*((_QWORD *)&v5 + 1) = 5LL,
        *(_QWORD *)&v5 = L"Value",
        v6 = v5,
        v5 = v8,
        utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v5, (__int64)&v6)) )
  {
    v6 = *JsonEventReaderBase::AddContainer((__int64)this, &v5, (__int128 *)a2, (__int64)a2 + 16, 255);
    JsonEventReaderBase::VisitDictionary(this, a2, &v7, &v6);
  }
  else
  {
LABEL_11:
    v6 = *JsonEventReaderBase::AddContainer((__int64)this, &v5, (__int128 *)a2, (__int64)a2 + 16, 254);
    JsonEventReaderBase::VisitArray(this, a2, &v6);
  }
}
