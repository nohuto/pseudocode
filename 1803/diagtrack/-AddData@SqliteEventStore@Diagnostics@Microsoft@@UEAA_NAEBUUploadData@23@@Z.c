/*
 * XREFs of ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18003D970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003DD24 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003F4E0 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     McTemplateU0zqg @ 0x1800401D4 (McTemplateU0zqg.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z @ 0x1800496CC (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18017F65C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x18019B2C8 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SqliteEventStore::AddData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  double *v7; // rcx
  double v8; // xmm0_8
  bool v9; // cf
  int v10; // edx
  int v11; // ecx
  char v12; // di
  int v13; // eax
  struct Microsoft::Diagnostics::Tenant *v15; // [rsp+60h] [rbp+8h] BYREF
  char *v16; // [rsp+70h] [rbp+18h]

  v4 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 16);
  v16 = (char *)this + 16;
  v5 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 16));
  if ( v5 )
    std::_Throw_C_error(v5);
  v7 = (double *)*((_QWORD *)this + 1);
  v8 = v7[2];
  v9 = v8 < 90.0;
  if ( v8 > 90.0 )
  {
    if ( !*((_BYTE *)a2 + 1) && !*(_BYTE *)a2 )
    {
      LOBYTE(v6) = *(_BYTE *)a2;
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 12), 1LL, 0LL, v6);
      if ( *((_BYTE *)a2 + 73) == 2 && (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
      {
        v15 = 0LL;
        Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_1802D68B8, L"P-WDATP", &v15);
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg(
            v11,
            v10,
            (unsigned int)Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)],
            *((_DWORD *)v15 + 22),
            *(_QWORD *)(*((_QWORD *)this + 1) + 16LL));
      }
LABEL_17:
      v12 = 0;
      goto LABEL_21;
    }
    v9 = v8 < 90.0;
  }
  if ( v9 )
  {
    if ( v8 < 90.0 && *((_BYTE *)a2 + 1) != 2 )
      Microsoft::Diagnostics::SqlConnection::TryBeginTransaction((Microsoft::Diagnostics::SqlConnection *)v7);
  }
  else
  {
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted((Microsoft::Diagnostics::SqlConnection *)v7);
  }
  if ( (int)Microsoft::Diagnostics::SqliteTable::Write(
              *((Microsoft::Diagnostics::SqliteTable **)this + 13),
              a2,
              *(double *)(*((_QWORD *)this + 1) + 16LL)) < 0 )
    goto LABEL_17;
  if ( *((_BYTE *)a2 + 1) == 2 )
    (*(void (__fastcall **)(Microsoft::Diagnostics::SqliteEventStore *))(*(_QWORD *)this + 136LL))(this);
  v12 = 1;
LABEL_21:
  v13 = _Mtx_unlock(v4);
  if ( v13 )
    std::_Throw_C_error(v13);
  return v12;
}
