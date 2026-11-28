/*
 * XREFs of ?StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800587D8 (--$emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_tr.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x18005AC20 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::StoreTenantToken(
        __int64 a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        const char *a5)
{
  __int128 v5; // rax
  char v6; // di
  char v8; // r14
  bool v10; // al
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 PreCompressBuffer; // rax
  int v16; // eax
  __int128 v17; // [rsp+30h] [rbp-20h] BYREF
  __int128 v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *((_QWORD *)&v5 + 1) = a2;
  v6 = (char)a5;
  v8 = BYTE8(v5);
  *((_QWORD *)&v5 + 1) = a4[2];
  if ( !*((_QWORD *)&v5 + 1) )
    goto LABEL_5;
  *(_QWORD *)&v17 = L"o:";
  *((_QWORD *)&v17 + 1) = 2LL;
  v18 = v17;
  *(_QWORD *)&v5 = a4;
  if ( a4[3] >= 8uLL )
    *(_QWORD *)&v5 = *a4;
  v17 = v5;
  v10 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v17, &v18);
  if ( v10 )
LABEL_5:
    v10 = 1;
  if ( v10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      557LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      a5);
    __debugbreak();
  }
  v11 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v11 )
    std::_Throw_C_error(v11);
  LOBYTE(v14) = v8;
  LOBYTE(v13) = v6;
  LOBYTE(v12) = a3;
  PreCompressBuffer = Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                        *(_QWORD *)(a1 + 104),
                        v12,
                        v13,
                        v14,
                        -2LL);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    PreCompressBuffer + 56,
    &v18,
    a4);
  v16 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v16 )
    std::_Throw_C_error(v16);
}
