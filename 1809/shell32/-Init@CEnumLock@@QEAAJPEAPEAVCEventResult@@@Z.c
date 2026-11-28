/*
 * XREFs of ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z @ 0x180438144
 * Callers:
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180437038 (-CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800C9A20 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x180263BB4 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 */

__int64 __fastcall CEnumLock::Init(CEnumLock *this, struct CEventResult **a2)
{
  int Instance; // r8d
  struct CEventResult *v5; // rax

  *((_DWORD *)this + 6) = 0;
  *a2 = 0LL;
  Instance = CRefCountedCriticalSection_CreateInstance((struct ICriticalSection **)this + 1);
  if ( Instance >= 0 )
  {
    Instance = CEventResult::CreateInstance(0, (struct CEventResult **)this + 4);
    if ( Instance >= 0 )
    {
      v5 = (struct CEventResult *)*((_QWORD *)this + 4);
      *a2 = v5;
      _InterlockedIncrement((volatile signed __int32 *)v5);
    }
  }
  return (unsigned int)Instance;
}
