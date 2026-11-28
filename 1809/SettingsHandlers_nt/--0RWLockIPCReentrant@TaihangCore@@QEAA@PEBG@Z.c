/*
 * XREFs of ??0RWLockIPCReentrant@TaihangCore@@QEAA@PEBG@Z @ 0x18007AADC
 * Callers:
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x180255320 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     ??0RWLockIPC@TaihangCore@@QEAA@PEBG@Z @ 0x18007A8D0 (--0RWLockIPC@TaihangCore@@QEAA@PEBG@Z.c)
 */

TaihangCore::RWLockIPCReentrant *__fastcall TaihangCore::RWLockIPCReentrant::RWLockIPCReentrant(
        TaihangCore::RWLockIPCReentrant *this,
        WCHAR *a2)
{
  _SLIST_HEADER *v3; // rax

  *(_QWORD *)this = &TaihangCore::RWLockIPCReentrant::`vftable';
  TaihangCore::RWLockIPC::RWLockIPC((TaihangCore::RWLockIPCReentrant *)((char *)this + 8), a2);
  *((_DWORD *)this + 10) = TlsAlloc();
  v3 = (_SLIST_HEADER *)_aligned_malloc(0x10uLL, 0x10uLL);
  *((_QWORD *)this + 6) = v3;
  InitializeSListHead(v3);
  return this;
}
