/*
 * XREFs of ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007671C
 * Callers:
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x1800760A8 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     wil::details::lambda_call__lambda_6aaae6a603f8ef7cc706b90da7fced9f___::_lambda_call__lambda_6aaae6a603f8ef7cc706b90da7fced9f___ @ 0x180236780 (wil--details--lambda_call__lambda_6aaae6a603f8ef7cc706b90da7fced9f___--_lambda_call__lambda_6aaa.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180236CD0 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180236EAC (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180237A24 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180239264 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18005E858 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1800774C8 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     deflateEnd @ 0x1801EA108 (deflateEnd.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Clear(Microsoft::Diagnostics::AsimovEventBuffer *this)
{
  _BYTE *v2; // rcx
  void *v3; // rdi

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v2 = (char *)this + 88;
  if ( *((_QWORD *)this + 14) >= 0x10uLL )
    v2 = (_BYTE *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 13) = 0LL;
  *v2 = 0;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear((char *)this + 40);
  *((_BYTE *)this + 32) = 0;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear((_QWORD *)this + 9);
  v3 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v3 )
  {
    deflateEnd(v3);
    std::vector<unsigned char>::_Tidy((__int64)v3 + 88);
    operator delete(v3);
  }
}
