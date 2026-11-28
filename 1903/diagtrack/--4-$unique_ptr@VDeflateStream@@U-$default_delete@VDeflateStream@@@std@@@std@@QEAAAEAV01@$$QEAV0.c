/*
 * XREFs of ??4?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006BF7C
 * Callers:
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18006CD8C (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     deflateEnd @ 0x1801EA388 (deflateEnd.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::unique_ptr<DeflateStream>::operator=(void **a1, void **a2)
{
  void *v3; // rax
  void *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
    {
      deflateEnd(v4);
      std::vector<unsigned char>::_Tidy((__int64)v4 + 88);
      operator delete(v4);
    }
  }
  return a1;
}
