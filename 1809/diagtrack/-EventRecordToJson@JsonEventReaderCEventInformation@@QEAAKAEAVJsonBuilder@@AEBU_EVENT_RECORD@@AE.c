/*
 * XREFs of ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1801F3398
 * Callers:
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAVEventSignatureBuilder@89@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@5AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@std@@PEAUAggregateEventMetadata@89@@Z @ 0x1801BC518 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1801F1394 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F13D8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 *     ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@2IIPEBX@Z @ 0x1801F19C8 (-BeginEventImpl@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECOR.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801F2A40 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801F32E4 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

__int64 __fastcall JsonEventReaderCEventInformation::EventRecordToJson(
        JsonEventReaderCEventInformation *this,
        struct JsonBuilder *a2,
        const struct _EVENT_RECORD *a3,
        const struct Performance::TdhTools::CEventInformation *a4)
{
  unsigned int v5; // esi
  unsigned int NewCapacity; // ebx
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  const WCHAR *v11; // rcx
  const WCHAR *v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rax
  unsigned int v17; // ebx
  int v18; // esi
  _QWORD v20[2]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v21[2]; // [rsp+68h] [rbp-19h] BYREF
  __int128 v22; // [rsp+78h] [rbp-9h] BYREF
  _OWORD v23[4]; // [rsp+88h] [rbp+7h] BYREF

  *((_QWORD *)this + 9) = a4;
  *((_DWORD *)this + 22) = 0;
  v5 = *((_DWORD *)a4 + 12);
  if ( *((_DWORD *)this + 23) < v5 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v5);
    *((_QWORD *)this + 10) = JsonInternal::PodVectorBase::Reallocate(
                               *((void **)this + 10),
                               2LL * NewCapacity,
                               *((_BYTE *)this + 96));
    *((_DWORD *)this + 23) = NewCapacity;
  }
  *((_DWORD *)this + 22) = v5;
  memset_0(*((void **)this + 10), 255, 2LL * *(unsigned int *)(*((_QWORD *)this + 9) + 48LL));
  v9 = *((_QWORD *)this + 9);
  if ( (unsigned int)(*(_DWORD *)(v9 + 64) - 1) > 2 )
    v10 = *(const WCHAR **)(v9 + 8);
  else
    v10 = *(const WCHAR **)(v9 + 16);
  v11 = &pwsz;
  v12 = &pwsz;
  if ( v10 )
    v12 = v10;
  v13 = -1LL;
  v14 = -1LL;
  v20[0] = v12;
  do
    ++v14;
  while ( v12[v14] );
  v20[1] = v14;
  if ( *(_QWORD *)v9 )
    v11 = *(const WCHAR **)v9;
  v21[0] = v11;
  do
    ++v13;
  while ( v11[v13] );
  v15 = *((unsigned __int16 *)a3 + 43);
  v21[1] = v13;
  JsonEventReaderBase::BeginEventImpl(
    (__int64 *)this,
    (__int64)&v22,
    (unsigned __int64)a2,
    (__int64)a3,
    (__int64)v21,
    (__int64)v20,
    *(_DWORD *)(v9 + 68) >> 4,
    v15,
    *((_QWORD *)a3 + 12));
  v16 = *((_QWORD *)this + 9);
  v17 = 0;
  v23[0] = v22;
  v23[1] = 0LL;
  v18 = *(_DWORD *)(v16 + 52);
  if ( v18 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        (_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)v17 << 6)),
        (struct JsonEventReaderBase::FieldInfo *)v23);
      JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)v23);
      ++v17;
    }
    while ( v17 != v18 );
  }
  (*(void (__fastcall **)(JsonEventReaderCEventInformation *, const struct _EVENT_RECORD *))(*(_QWORD *)this + 24LL))(
    this,
    a3);
  return *((unsigned int *)this + 14);
}
