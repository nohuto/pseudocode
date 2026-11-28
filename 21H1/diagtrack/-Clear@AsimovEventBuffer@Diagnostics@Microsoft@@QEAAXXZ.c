/*
 * XREFs of ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E7E18
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18008956C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     wil::details::lambda_call__lambda_6aaae6a603f8ef7cc706b90da7fced9f___::_lambda_call__lambda_6aaae6a603f8ef7cc706b90da7fced9f___ @ 0x1800E7DF4 (wil--details--lambda_call__lambda_6aaae6a603f8ef7cc706b90da7fced9f___--_lambda_call__lambda_6aaa.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800E814C (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x180185CF4 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180268034 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026813C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@std@@PEAX@1@@Z @ 0x180012C04 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180012C04.c)
 *     ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x180089EDC (--R-$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x1800E7FF8 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBUAsimovReportKey@Diagnostics@Mi.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Clear(Microsoft::Diagnostics::AsimovEventBuffer *this)
{
  _BYTE *v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rcx
  DeflateStream *v6; // rdx

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v2 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) >= 0x10uLL )
    v2 = (_BYTE *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 14) = 0LL;
  *v2 = 0;
  v3 = (_QWORD *)*((_QWORD *)this + 6);
  std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *>>>(
    (char *)this + 48,
    (char *)this + 48,
    v3[1]);
  v3[1] = v3;
  *v3 = v3;
  v3[2] = v3;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 40) = 0;
  v4 = *((_QWORD *)this + 10);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,bool>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,bool>,void *>>>(
    (__int64)this + 80,
    (__int64)this + 80,
    *(__int64 **)(v4 + 8));
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *((_QWORD *)this + 11) = 0LL;
  v6 = (DeflateStream *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v6 )
    std::default_delete<DeflateStream>::operator()(v5, v6);
}
