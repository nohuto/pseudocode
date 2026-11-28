/*
 * XREFs of ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B6D80
 * Callers:
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B6CA8 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180007558 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(const wchar_t *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int16 v14; // [rsp+48h] [rbp-30h]
  _BYTE v15[16]; // [rsp+50h] [rbp-28h] BYREF
  const wchar_t *v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v16 = a1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v15,
    (struct _Mtx_internal_imp_t *)a2);
  v5 = *(_QWORD *)(a2 + 88);
  LODWORD(v6) = 0;
  v7 = (*(_QWORD *)(a2 + 96) - v5) / 40;
  if ( *(unsigned int *)(a2 + 80) >= v7 )
    v6 = *(unsigned int *)(a2 + 80) % v7;
  LODWORD(v8) = v6;
  do
  {
    if ( *(_QWORD *)(v5 + 40LL * (unsigned int)v8 + 24)
      && *(_DWORD *)&CallbackContext > 5u
      && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    {
      v11 = v10 + 8 * (v9 + 1);
      if ( *(_QWORD *)(v11 + 24) >= 8uLL )
        v11 = *(_QWORD *)v11;
      v12 = a3[1];
      v16 = (const wchar_t *)v11;
      LOWORD(v12) = 2 * v12;
      v17 = *(_QWORD *)(v10 + 8 * v9);
      v13 = *a3;
      v14 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
        v12,
        byte_1803233E2,
        v9,
        v10,
        &v13,
        (__int64)&v17,
        &v16);
    }
    v5 = *(_QWORD *)(a2 + 88);
    v8 = (unsigned int)(v8 + 1) % (unsigned __int64)((*(_QWORD *)(a2 + 96) - v5) / 40);
  }
  while ( (_DWORD)v8 != (_DWORD)v6 );
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
}
