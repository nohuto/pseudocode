/*
 * XREFs of ?CleanUp@RWLockIPC@TaihangCore@@IEAAXXZ @ 0x180077BF4
 * Callers:
 *     _TaihangCore::RWLockIPC::RWLockIPC_::_1_::catch$1 @ 0x180077B05 (_TaihangCore--RWLockIPC--RWLockIPC_--_1_--catch$1.c)
 *     ??1RWLockIPCReentrant@TaihangCore@@QEAA@XZ @ 0x180077B70 (--1RWLockIPCReentrant@TaihangCore@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::RWLockIPC::CleanUp(TaihangCore::RWLockIPC *this)
{
  void *v2; // rcx
  const void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  v3 = (const void *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    UnmapViewOfFile(v3);
    *((_QWORD *)this + 3) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
}
