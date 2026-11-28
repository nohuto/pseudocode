/*
 * XREFs of ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18004D070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004D4B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004F1D8 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     McTemplateU0zqg @ 0x1800512C0 (McTemplateU0zqg.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18005BE50 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801D4C00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1801F6B78 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SqliteEventStore::AddData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  char v4; // r15
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  double *v8; // rcx
  double v9; // xmm0_8
  bool v10; // cf
  __m128i v11; // xmm1
  int v12; // edx
  int v13; // ecx
  __int128 *v14; // r8
  char v15; // di
  int v16; // eax
  _QWORD v18[4]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  v18[1] = -2LL;
  v4 = 0;
  LODWORD(v18[0]) = 0;
  v5 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v18[2] = (char *)this + 8;
  v6 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v6 )
    std::_Throw_C_error(v6);
  v8 = (double *)*((_QWORD *)this + 12);
  v9 = v8[2];
  v10 = v9 < 90.0;
  if ( v9 > 90.0 )
  {
    if ( !*((_BYTE *)a2 + 1) && !*(_BYTE *)a2 )
    {
      LOBYTE(v7) = *(_BYTE *)a2;
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 11), 1LL, 0LL, v7);
      if ( *((_BYTE *)a2 + 73) == 2 && (unsigned __int16)(dword_18034508A - 3) > 1u )
      {
        v18[0] = 0LL;
        v19 = *(_OWORD *)&off_18026EC90;
        Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180345010 + 1), &v19, v18);
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
        {
          v11 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v19) = 0;
          std::wstring::assign((char *)&v19, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
          v4 = 1;
          v14 = &v19;
          if ( si128.m128i_i64[1] >= 8uLL )
            LODWORD(v14) = v19;
          McTemplateU0zqg(v13, v12, (_DWORD)v14, *(_DWORD *)(v18[0] + 88LL), *(_QWORD *)(*((_QWORD *)this + 12) + 16LL));
        }
        if ( (v4 & 1) != 0 )
          std::wstring::_Tidy_deallocate((__int64)&v19);
      }
LABEL_21:
      v15 = 0;
      goto LABEL_23;
    }
    v10 = v9 < 90.0;
  }
  if ( v10 )
  {
    if ( v9 < 90.0 && *((_BYTE *)a2 + 1) != 2 )
      Microsoft::Diagnostics::SqlConnection::TryBeginTransaction((Microsoft::Diagnostics::SqlConnection *)v8);
  }
  else
  {
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted((Microsoft::Diagnostics::SqlConnection *)v8);
  }
  if ( (int)Microsoft::Diagnostics::SqliteTable::Write(
              *((Microsoft::Diagnostics::SqliteTable **)this + 13),
              a2,
              *(double *)(*((_QWORD *)this + 12) + 16LL)) < 0 )
    goto LABEL_21;
  v15 = 1;
LABEL_23:
  v16 = _Mtx_unlock(v5);
  if ( v16 )
    std::_Throw_C_error(v16);
  return v15;
}
