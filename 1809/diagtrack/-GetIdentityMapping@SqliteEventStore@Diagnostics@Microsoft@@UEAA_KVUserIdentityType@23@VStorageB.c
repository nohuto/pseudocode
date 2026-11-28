/*
 * XREFs of ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x18005AC20 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180070F6C (-GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V-$basic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetIdentityMapping(
        __int64 a1,
        unsigned int a2,
        char a3,
        char a4,
        char a5,
        __int128 *a6)
{
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int128 v15; // xmm6
  __int64 PreCompressBuffer; // rax
  __int64 IdentityMapping; // rdi
  int v18; // eax
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF

  v10 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v11 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v11 )
    std::_Throw_C_error(v11);
  v15 = *a6;
  LOBYTE(v14) = a3;
  LOBYTE(v13) = a5;
  LOBYTE(v12) = a4;
  PreCompressBuffer = Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                        *(_QWORD *)(a1 + 104),
                        v12,
                        v13,
                        v14,
                        -2LL);
  v20 = v15;
  IdentityMapping = Microsoft::Diagnostics::AsimovEventBuffer::GetIdentityMapping(PreCompressBuffer, a2, &v20);
  v18 = _Mtx_unlock(v10);
  if ( v18 )
    std::_Throw_C_error(v18);
  return IdentityMapping;
}
