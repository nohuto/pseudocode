/*
 * XREFs of ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18011FD78
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800D8948 (--$_Emplace_reallocate@AEBV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800D8F50 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180111664 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$sh.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180111920 (--$_Emplace_reallocate@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180229DE8 (--$_Emplace_reallocate@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VET.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>>(
        char *a1,
        char *a2,
        char *a3)
{
  signed __int64 v3; // rax

  if ( a1 != a2 )
  {
    v3 = a1 - a3;
    do
    {
      *(_QWORD *)a3 = 0LL;
      *((_QWORD *)a3 + 1) = 0LL;
      *(_QWORD *)a3 = *(_QWORD *)&a3[v3];
      *((_QWORD *)a3 + 1) = *(_QWORD *)&a3[v3 + 8];
      *(_QWORD *)&a3[v3] = 0LL;
      *(_QWORD *)&a3[v3 + 8] = 0LL;
      a3 += 16;
    }
    while ( &a3[v3] != a2 );
  }
  return a3;
}
