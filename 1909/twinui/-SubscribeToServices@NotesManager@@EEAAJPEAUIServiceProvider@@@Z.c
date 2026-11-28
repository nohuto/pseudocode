/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18008D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18004CB7C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall NotesManager::SubscribeToServices(NotesManager *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)((char *)this + 344);
  AcquireSRWLockExclusive((PSRWLOCK)this + 43);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 44, (__int64)a2);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return NotesManager::_SubscribeToServicesInner((NotesManager *)((char *)this - 72), a2);
}
