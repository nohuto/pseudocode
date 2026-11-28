/*
 * XREFs of ?StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802325F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800A5888 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18016EF84 (--$emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_tr.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x180237F6C (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::StoreTenantToken(
        __int64 a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        char a5)
{
  __int128 v5; // rax
  char v8; // r14
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 PreCompressBuffer; // rax
  int v15; // eax
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF

  *((_QWORD *)&v5 + 1) = a2;
  v8 = BYTE8(v5);
  *((_QWORD *)&v5 + 1) = a4[2];
  if ( !*((_QWORD *)&v5 + 1) )
    goto LABEL_10;
  *(_QWORD *)&v16 = L"o:";
  *((_QWORD *)&v16 + 1) = 2LL;
  v17 = v16;
  *(_QWORD *)&v5 = a4;
  if ( a4[3] >= 8uLL )
    *(_QWORD *)&v5 = *a4;
  v16 = v5;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v16, &v17) )
  {
LABEL_10:
    _o_terminate(a1);
    JUMPOUT(0x1802326FALL);
  }
  v10 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v10 )
    std::_Throw_C_error(v10);
  LOBYTE(v13) = v8;
  LOBYTE(v12) = a5;
  LOBYTE(v11) = a3;
  PreCompressBuffer = Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                        *(_QWORD *)(a1 + 104),
                        v11,
                        v12,
                        v13,
                        -2LL);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    (__int64 *)(PreCompressBuffer + 56),
    (__int64)&v17,
    (__int64)a4);
  v15 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v15 )
    std::_Throw_C_error(v15);
}
