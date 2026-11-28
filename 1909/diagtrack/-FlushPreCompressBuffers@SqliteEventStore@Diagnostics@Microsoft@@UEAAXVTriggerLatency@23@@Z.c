/*
 * XREFs of ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x1802311F0
 * Callers:
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802305C8 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C93BC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180132DA8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180237A24 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::FlushPreCompressBuffers(__int64 a1, char a2)
{
  int v4; // eax
  __int64 v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  char v10; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  char *v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]

  v11 = -2LL;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v4 )
    std::_Throw_C_error(v4);
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180385D80, 2, a2, 0LL, 0LL);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    v10 = a2;
    v13 = &v10;
    v14 = 1;
    v15 = 0;
    TlgWrite(v6, &unk_1802EAA2C, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  LOBYTE(v5) = a2;
  Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(*(_QWORD *)(a1 + 104), v5);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 96));
  v9 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v9 )
    std::_Throw_C_error(v9);
}
