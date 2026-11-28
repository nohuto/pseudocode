/*
 * XREFs of inflateEnd @ 0x1800D93E0
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x180024570 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D46AC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800D4970 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800D9110 (-ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ??1InflateStream@@QEAA@XZ @ 0x1800DA7D8 (--1InflateStream@@QEAA@XZ.c)
 *     ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x1801B8A98 (--R-$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z.c)
 *     ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180276880 (-ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18029AF20 (-ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall inflateEnd(_QWORD *a1)
{
  __int64 v2; // rdx
  void (__fastcall *v3)(_QWORD); // rax

  if ( !a1 )
    return 4294967294LL;
  v2 = a1[5];
  if ( !v2 )
    return 4294967294LL;
  v3 = (void (__fastcall *)(_QWORD))a1[7];
  if ( !v3 )
    return 4294967294LL;
  if ( *(_QWORD *)(v2 + 56) )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))v3)(a1[8], *(_QWORD *)(v2 + 56));
    ((void (__fastcall *)(_QWORD))a1[7])(a1[8]);
  }
  else
  {
    v3(a1[8]);
  }
  a1[5] = 0LL;
  return 0LL;
}
