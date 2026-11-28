/*
 * XREFs of ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1802309A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x18003AF00 (--1ResultException@wil@@UEAA@XZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180132DA8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180137404 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x18015B770 (--0ResultException@wil@@QEAA@J@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1802056A4 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180230C68 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     McTemplateU0zqg @ 0x180232E88 (McTemplateU0zqg.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180239264 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SqliteEventStore::AddData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  double *v6; // rcx
  double v7; // xmm0_8
  bool v8; // cf
  int v9; // eax
  char v10; // di
  int v11; // eax
  __int128 v13; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v14[232]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v15; // [rsp+140h] [rbp+8h] BYREF
  char *v16; // [rsp+150h] [rbp+18h]

  v4 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v16 = (char *)this + 8;
  v5 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = (double *)*((_QWORD *)this + 12);
  v7 = v6[2];
  v8 = v7 < 90.0;
  if ( v7 > 90.0 )
  {
    if ( !*((_BYTE *)a2 + 1) && !*(_BYTE *)a2 )
    {
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 11), 1, 0, *(_BYTE *)a2);
      if ( *((_BYTE *)a2 + 73) == 2 && (unsigned __int16)(qword_1803864AE - 3) > 1u )
      {
        v15 = 0LL;
        v13 = *(_OWORD *)&off_1802A3950;
        Microsoft::Diagnostics::TenantManager::GetTenant(
          (__int64 *)*(&xmmword_180386410 + 1),
          (const void **)&v13,
          &v15);
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg(
            *((_QWORD *)this + 12),
            (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE],
            *(_DWORD *)(v15 + 92),
            *(_QWORD *)(*((_QWORD *)this + 12) + 16LL));
      }
      goto LABEL_18;
    }
    v8 = v7 < 90.0;
  }
  if ( v8 )
  {
    if ( v7 < 90.0 && *((_BYTE *)a2 + 1) != 2 )
      Microsoft::Diagnostics::SqlConnection::TryBeginTransaction((Microsoft::Diagnostics::SqlConnection *)v6);
  }
  else
  {
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted((Microsoft::Diagnostics::SqlConnection *)v6);
  }
  v9 = Microsoft::Diagnostics::SqliteTable::Write(
         *((Microsoft::Diagnostics::SqliteTable **)this + 13),
         a2,
         *(double *)(*((_QWORD *)this + 12) + 16LL));
  if ( v9 < 0 )
  {
    wil::ResultException::ResultException((wil::ResultException *)v14, v9);
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, (const struct wil::ResultException *)v14);
    wil::ResultException::~ResultException((wil::ResultException *)v14);
LABEL_18:
    v10 = 0;
    goto LABEL_20;
  }
  v10 = 1;
LABEL_20:
  v11 = _Mtx_unlock(v4);
  if ( v11 )
    std::_Throw_C_error(v11);
  return v10;
}
