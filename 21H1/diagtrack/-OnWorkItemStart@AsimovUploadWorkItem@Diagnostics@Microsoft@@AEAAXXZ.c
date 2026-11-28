/*
 * XREFs of ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014D690
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800052D0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?FlushPreCompressBuffers@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@@Z @ 0x18014D734 (-FlushPreCompressBuffers@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // rax
  char v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *v11; // [rsp+60h] [rbp+18h] BYREF

  TickCount64 = GetTickCount64();
  LOBYTE(v3) = *(_BYTE *)this;
  *((_QWORD *)this + 7) = TickCount64;
  Microsoft::Diagnostics::AsimovUploadWorkItem::FlushPreCompressBuffers(v4, v3);
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_180378218 & 0x1000) != 0
    && (qword_180378220 & 0x1000) == qword_180378220 )
  {
    v8 = (const wchar_t *)((char *)this + 8);
    if ( *((_QWORD *)this + 4) >= 8uLL )
      v8 = *(const wchar_t **)v8;
    v11 = v8;
    v9 = *((_BYTE *)this + 1);
    v10 = *(_BYTE *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
      v5,
      byte_18031F5C5,
      v6,
      v7,
      (__int64)&v10,
      (__int64)&v9,
      &v11);
  }
}
