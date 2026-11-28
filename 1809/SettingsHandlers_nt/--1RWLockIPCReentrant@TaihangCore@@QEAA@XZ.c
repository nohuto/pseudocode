/*
 * XREFs of ??1RWLockIPCReentrant@TaihangCore@@QEAA@XZ @ 0x18007AB3C
 * Callers:
 *     ?_Delete@?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@AEAAXXZ @ 0x18007A86C (-_Delete@-$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U-$default_delete@VRWLockIPCReentrant@Tai.c)
 * Callees:
 *     ?CleanUp@RWLockIPC@TaihangCore@@IEAAXXZ @ 0x18007ABE4 (-CleanUp@RWLockIPC@TaihangCore@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TaihangCore::RWLockIPCReentrant::~RWLockIPCReentrant(TaihangCore::RWLockIPCReentrant *this)
{
  _SLIST_HEADER *i; // rcx
  PSLIST_ENTRY v3; // rax
  PSLIST_ENTRY v4; // rdi

  *(_QWORD *)this = &TaihangCore::RWLockIPCReentrant::`vftable';
  for ( i = (_SLIST_HEADER *)*((_QWORD *)this + 6); ; i = (_SLIST_HEADER *)*((_QWORD *)this + 6) )
  {
    v3 = InterlockedPopEntrySList(i);
    v4 = v3;
    if ( !v3 )
      break;
    operator delete(v3[1].Next);
    _aligned_free(v4);
  }
  _aligned_free(*((void **)this + 6));
  TlsFree(*((_DWORD *)this + 10));
  *((_QWORD *)this + 1) = &TaihangCore::RWLockIPC::`vftable';
  TaihangCore::RWLockIPC::CleanUp((TaihangCore::RWLockIPCReentrant *)((char *)this + 8));
}
