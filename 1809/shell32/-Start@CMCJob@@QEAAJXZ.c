/*
 * XREFs of ?Start@CMCJob@@QEAAJXZ @ 0x18045444C
 * Callers:
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x1804545C0 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18045463C (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMCJob::Start(CMCJob *this)
{
  char *v1; // rdi
  signed int Error; // ebx

  v1 = (char *)this + 32;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32);
  if ( (unsigned int)SHQueueUserWorkItem(CMCJob::s_WorkThreadProc, this, 0LL, 0LL, 0LL, 0LL, 24) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return (unsigned int)Error;
}
