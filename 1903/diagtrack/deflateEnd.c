/*
 * XREFs of deflateEnd @ 0x1801EA388
 * Callers:
 *     ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x18006BEBC (--1-$unique_ptr@VDeflateStream@@U-$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18006BF50 (--1DeflateStream@@QEAA@XZ.c)
 *     ??4?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006BF7C (--4-$unique_ptr@VDeflateStream@@U-$default_delete@VDeflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C26C (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006C2FC (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18006CD8C (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180117840 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     deflateInit2_ @ 0x1801EA42C (deflateInit2_.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022B648 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180255630 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027A9A0 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ZippFileWriterWriteCompressedData @ 0x18028BFA0 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall deflateEnd(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // edi
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 result; // rax

  if ( !a1 )
    return 4294967294LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 4294967294LL;
  v3 = *(_DWORD *)(v2 + 8);
  if ( v3 != 113 )
  {
    v4 = (unsigned int)(v3 - 42);
    if ( (unsigned int)v4 > 0x3D || (v5 = 0x2002000088000001LL, !_bittest64(&v5, v4)) )
    {
      if ( v3 != 666 )
        return 4294967294LL;
    }
  }
  if ( *(_QWORD *)(v2 + 16) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v2 + 16));
    v2 = *(_QWORD *)(a1 + 40);
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 56))(*(_QWORD *)(a1 + 64), v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  result = 4294967293LL;
  if ( v3 != 113 )
    return 0LL;
  return result;
}
