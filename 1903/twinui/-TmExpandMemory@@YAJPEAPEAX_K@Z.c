/*
 * XREFs of ?TmExpandMemory@@YAJPEAPEAX_K@Z @ 0x18025DEC0
 * Callers:
 *     ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z @ 0x18025DEF8 (-TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall TmExpandMemory(void **buffer, unsigned __int64 size)
{
  void *v3; // rax

  v3 = operator new[](size, &std::nothrow);
  if ( !v3 )
    return 2147942414LL;
  *buffer = v3;
  return 0LL;
}
