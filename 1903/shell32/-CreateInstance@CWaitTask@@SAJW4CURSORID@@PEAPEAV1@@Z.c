/*
 * XREFs of ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x1800A77C0
 * Callers:
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x1800A7770 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x1800A76C8 (-Release@CWaitTask@@QEAAKXZ.c)
 *     ?_Init@CWaitTask@@AEAAJXZ @ 0x1800A7838 (-_Init@CWaitTask@@AEAAJXZ.c)
 *     ??0CWaitTask@@AEAA@W4CURSORID@@@Z @ 0x1800A78B4 (--0CWaitTask@@AEAA@W4CURSORID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWaitTask::CreateInstance(unsigned int a1, _QWORD *a2)
{
  int v4; // edi
  void *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = (void *)CWaitTask::CWaitTask(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = CWaitTask::_Init(v6);
    if ( v4 < 0 )
      CWaitTask::Release((CWaitTask *)v6, v7);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
