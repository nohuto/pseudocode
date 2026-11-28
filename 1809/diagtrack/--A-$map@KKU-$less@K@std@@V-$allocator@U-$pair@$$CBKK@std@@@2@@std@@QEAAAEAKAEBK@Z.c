/*
 * XREFs of ??A?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z @ 0x1800327AC
 * Callers:
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDetails@23@@Z @ 0x1800C8D5C (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDe.c)
 * Callees:
 *     ??$try_emplace@$$V@?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x1800321FC (--$try_emplace@$$V@-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAA-AU-$pai.c)
 */

__int64 __fastcall std::map<unsigned long,unsigned long>::operator[](struct _GUID *a1, __int64 a2)
{
  _BYTE v3[32]; // [rsp+38h] [rbp-20h] BYREF

  return *(_QWORD *)std::map<unsigned long,unsigned long>::try_emplace<>(a1, (__int64)v3, a2) + 32LL;
}
