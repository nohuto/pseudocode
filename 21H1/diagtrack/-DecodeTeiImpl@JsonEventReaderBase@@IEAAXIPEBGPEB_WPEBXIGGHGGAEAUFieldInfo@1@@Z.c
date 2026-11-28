/*
 * XREFs of ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x1800744E0
 * Callers:
 *     ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x180073A00 (-DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEA.c)
 *     ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180073B60 (-DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180073CAC (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180073FC0 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800743B0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x180073210 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 */

void __fastcall JsonEventReaderBase::DecodeTeiImpl(
        JsonEventReaderBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        wchar_t *a4,
        const void *a5,
        unsigned int a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        char a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        struct JsonEventReaderBase::FieldInfo *a12)
{
  int v12; // r10d
  unsigned __int16 v13; // si
  unsigned __int16 v14; // bx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int128 v20; // [rsp+30h] [rbp-28h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( (a9 & 1) != 0 )
  {
    v12 = 1;
    goto LABEL_3;
  }
  if ( (a9 & 2) != 0 )
  {
    if ( a10 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = word_1802E8084;
      v17 = -1LL;
      do
        ++v17;
      while ( a4[v17] );
      goto LABEL_33;
    }
    v13 = a3[a10];
    v12 = 4;
    if ( v13 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = word_1802E8084;
      v16 = -1LL;
      do
        ++v16;
      while ( a4[v16] );
      goto LABEL_33;
    }
  }
  else
  {
    if ( a10 || (a9 & 0x10) != 0 )
    {
      v13 = a10;
LABEL_17:
      v12 = 4;
      goto LABEL_3;
    }
    if ( a8 == 24 && a7 == 14 )
    {
      v13 = 16;
      goto LABEL_17;
    }
  }
LABEL_3:
  if ( (a9 & 4) == 0 )
  {
    if ( a11 != 1 || (a9 & 0x20) != 0 )
    {
      v12 |= 2u;
      v14 = a11;
    }
    goto LABEL_6;
  }
  if ( a11 >= a2 )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = word_1802E8084;
    v18 = -1LL;
    do
      ++v18;
    while ( a4[v18] );
    goto LABEL_33;
  }
  v14 = a3[a11];
  v12 |= 2u;
  if ( v14 == 0xFFFF )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = word_1802E8084;
    v19 = -1LL;
    do
      ++v19;
    while ( a4[v19] );
LABEL_33:
    JsonEventReaderBase::OnError((__int64)this);
    return;
  }
LABEL_6:
  if ( !a4 )
    a4 = word_1802E8084;
  v15 = -1LL;
  *(_QWORD *)&v20 = a4;
  do
    ++v15;
  while ( a4[v15] );
  *((_QWORD *)&v20 + 1) = v15;
  *((_QWORD *)a12 + 4) = a5;
  *((_WORD *)a12 + 22) = a7;
  *((_DWORD *)a12 + 10) = (v12 << 28) | a6 & 0xFFFFFFF;
  *((_OWORD *)a12 + 1) = v20;
  *((_WORD *)a12 + 23) = a8;
  *((_WORD *)a12 + 24) = v14;
  *((_WORD *)a12 + 25) = v13;
}
