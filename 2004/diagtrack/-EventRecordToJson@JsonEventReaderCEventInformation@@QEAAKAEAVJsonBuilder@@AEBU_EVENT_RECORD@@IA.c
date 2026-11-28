/*
 * XREFs of ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1800BE2F0
 * Callers:
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@@Z @ 0x18022D3B0 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180034B80 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x1800BE810 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800BEAD0 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x1800BF3B0 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x18010A1D0 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderCEventInformation::EventRecordToJson(
        JsonEventReaderCEventInformation *this,
        struct JsonBuilder *a2,
        const struct _EVENT_RECORD *a3,
        int a4,
        const struct Performance::TdhTools::CEventInformation *a5)
{
  unsigned int v5; // r14d
  unsigned int v10; // esi
  __int64 v11; // r9
  wchar_t *v12; // rax
  wchar_t *v13; // rdx
  wchar_t *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int16 v17; // r8
  __int64 v18; // rbx
  int v19; // r9d
  char v20; // r8
  unsigned __int8 v21; // r10
  unsigned __int64 v22; // r11
  __int64 v23; // rax
  void (__fastcall *v24)(JsonEventReaderCEventInformation *, __int128 *, const struct _EVENT_RECORD *, _QWORD *, _QWORD *, int); // rax
  __int64 v25; // rax
  int v26; // ebx
  unsigned __int64 v27; // r9
  __int64 v28; // r8
  int v29; // ecx
  int v30; // edx
  unsigned int v31; // ecx
  int v32; // edx
  int *v33; // rax
  _WORD *v34; // rax
  unsigned __int16 v35; // dx
  unsigned __int8 *v37; // rax
  unsigned int NewCapacity; // ebx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r11
  __int16 v41; // [rsp+20h] [rbp-D8h]
  _QWORD v42[2]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v43[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v44[2]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v45; // [rsp+90h] [rbp-68h] BYREF
  _OWORD v46[4]; // [rsp+A0h] [rbp-58h] BYREF

  v5 = 0;
  *((_QWORD *)this + 9) = a5;
  *((_DWORD *)this + 22) = 0;
  v10 = *((_DWORD *)a5 + 12);
  if ( *((_DWORD *)this + 23) < v10 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v10);
    *((_QWORD *)this + 10) = JsonInternal::PodVectorBase::Reallocate(
                               *((void **)this + 10),
                               2LL * NewCapacity,
                               *((_BYTE *)this + 96));
    *((_DWORD *)this + 23) = NewCapacity;
  }
  *((_DWORD *)this + 22) = v10;
  memset_0(*((void **)this + 10), 255, 2LL * *(unsigned int *)(*((_QWORD *)this + 9) + 48LL));
  v11 = *((_QWORD *)this + 9);
  if ( (unsigned int)(*(_DWORD *)(v11 + 64) - 1) > 2 )
    v12 = *(wchar_t **)(v11 + 8);
  else
    v12 = *(wchar_t **)(v11 + 16);
  v13 = word_1802EBAA0;
  v14 = word_1802EBAA0;
  if ( v12 )
    v14 = v12;
  v15 = -1LL;
  v16 = -1LL;
  v42[0] = v14;
  do
    ++v16;
  while ( v14[v16] );
  v42[1] = v16;
  if ( *(_QWORD *)v11 )
    v13 = *(wchar_t **)v11;
  v43[0] = v13;
  do
    ++v15;
  while ( v13[v15] );
  v17 = *((_WORD *)a3 + 2);
  v18 = *((_QWORD *)a3 + 12);
  v43[1] = v15;
  v19 = *(_DWORD *)(v11 + 68) >> 4;
  if ( (v17 & 0x20) != 0 )
    v20 = 4;
  else
    v20 = ((unsigned __int8)v17 >> 3) & 8;
  v21 = *((_BYTE *)this + 32);
  v22 = *((_QWORD *)a3 + 2);
  if ( v21 )
  {
    v39 = v22 * *((_QWORD *)this + 3);
    v40 = (v22 * (unsigned __int128)*((unsigned __int64 *)this + 3)) >> 64;
    if ( v21 < 0x40u )
      v22 = (v39 >> v21) | (v40 << (64 - v21));
    else
      v22 = v40 >> (v21 - 64);
  }
  v23 = *(_QWORD *)this;
  *((_QWORD *)this + 6) = v22 + *((_QWORD *)this + 2);
  v24 = *(void (__fastcall **)(JsonEventReaderCEventInformation *, __int128 *, const struct _EVENT_RECORD *, _QWORD *, _QWORD *, int))(v23 + 16);
  *((_BYTE *)this + 34) = v20;
  *((_DWORD *)this + 9) = 0;
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = a4;
  *((_QWORD *)this + 8) = v18;
  v24(this, &v45, a3, v43, v42, v19);
  if ( !*((_DWORD *)this + 14) && !*((_BYTE *)this + 34) )
  {
    *((_DWORD *)this + 14) = 50;
    v44[0] = L"event";
    v41 = *((_WORD *)a3 + 2);
    v44[1] = 5LL;
    JsonEventReaderBase::OnError(
      (_DWORD)this,
      (unsigned int)&v45,
      (unsigned int)v44,
      (unsigned int)L"[ERROR:EventHeader.Flags=%x]",
      v41);
  }
  v25 = *((_QWORD *)this + 9);
  v46[0] = v45;
  v46[1] = 0LL;
  v26 = *(_DWORD *)(v25 + 52);
  if ( v26 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      v27 = *(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)v5 << 6);
      v28 = (__int64)((unsigned __int64)v5 << 6) >> 6;
      v29 = *(_DWORD *)(v27 + 8);
      LOBYTE(v30) = v29;
      if ( (*(_BYTE *)(v27 + 8) & 1) == 0 && (unsigned int)v28 < *((_DWORD *)this + 22) )
      {
        v31 = *(_DWORD *)(v27 + 16);
        LOWORD(v32) = -1;
        if ( v31 - 3 <= 5 )
        {
          if ( v31 == 5 || v31 == 6 )
          {
            if ( *((_DWORD *)this + 15) >= 2u )
            {
              v34 = (_WORD *)*((_QWORD *)this + 8);
              if ( v34 )
                LOWORD(v32) = *v34;
            }
          }
          else if ( v31 >= 3 )
          {
            if ( v31 <= 4 )
            {
              if ( *((_DWORD *)this + 15) )
              {
                v37 = (unsigned __int8 *)*((_QWORD *)this + 8);
                if ( v37 )
                  LOWORD(v32) = *v37;
              }
            }
            else if ( v31 - 7 <= 1 && *((_DWORD *)this + 15) >= 4u )
            {
              v33 = (int *)*((_QWORD *)this + 8);
              if ( v33 )
              {
                v32 = *v33;
                if ( (unsigned int)*v33 > 0xFFFF )
                  LOWORD(v32) = -1;
              }
            }
          }
        }
        *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v28) = v32;
        v30 = *(_DWORD *)(v27 + 8);
        v29 = v30;
      }
      v35 = (v30 & 1) != 0 ? *(_WORD *)(v27 + 34) : *(_WORD *)(v27 + 20);
      JsonEventReaderBase::DecodeTeiImpl(
        this,
        *((_DWORD *)this + 22),
        *((const unsigned __int16 **)this + 10),
        *(const wchar_t **)v27,
        (const void *)v27,
        *(_DWORD *)(v27 + 60),
        *(_WORD *)(v27 + 16),
        v35,
        v29,
        *(_WORD *)(v27 + 58),
        *(_WORD *)(v27 + 56),
        (struct JsonEventReaderBase::FieldInfo *)v46);
      JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)v46);
      ++v5;
    }
    while ( v5 != v26 );
  }
  (*(void (__fastcall **)(JsonEventReaderCEventInformation *, const struct _EVENT_RECORD *))(*(_QWORD *)this + 24LL))(
    this,
    a3);
  return *((unsigned int *)this + 14);
}
