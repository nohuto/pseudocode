/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1801D7C2C
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x18011A5B0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801D74D8 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1801D7C68 (-lower_bound@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r8
  __int64 *v4; // r10
  _QWORD *v5; // r11
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::lower_bound(
    a1,
    &v8,
    a3);
  v6 = v8;
  if ( v8 == *v4 || *v3 < *(_QWORD *)(v8 + 32) )
    v6 = *v4;
  *v5 = v6;
  return v5;
}
