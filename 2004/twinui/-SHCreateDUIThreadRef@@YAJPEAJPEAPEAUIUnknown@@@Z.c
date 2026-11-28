/*
 * XREFs of ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x18009B330
 * Callers:
 *     s_RunThread @ 0x180085C60 (s_RunThread.c)
 * Callees:
 *     ??0CDuiRefThread@@QEAA@PEAJ_N@Z @ 0x18009B384 (--0CDuiRefThread@@QEAA@PEAJ_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHCreateDUIThreadRef(int *a1, struct IUnknown **a2)
{
  CDuiRefThread *v4; // rcx
  bool v5; // r8
  struct IUnknown *v6; // rax

  v4 = (CDuiRefThread *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v4 )
    v6 = (struct IUnknown *)CDuiRefThread::CDuiRefThread(v4, a1, v5);
  *a2 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
