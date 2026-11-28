/*
 * XREFs of ??$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA?AV?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@0@XZ @ 0x1800D306C
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800D2368 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 */

_QWORD *__fastcall std::make_unique<AbnormalShutdownData,,0>(_QWORD *a1)
{
  void *v2; // rbx
  _QWORD *result; // rax

  v2 = operator new(0x130uLL);
  memset_0(v2, 0, 0x130uLL);
  *((_QWORD *)v2 + 36) = 7LL;
  *((_QWORD *)v2 + 35) = 0LL;
  *((_WORD *)v2 + 132) = 0;
  result = a1;
  *a1 = v2;
  return result;
}
