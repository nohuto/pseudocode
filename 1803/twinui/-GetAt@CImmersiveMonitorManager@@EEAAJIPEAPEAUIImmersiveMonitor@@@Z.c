/*
 * XREFs of ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x18024E880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetAt(
        CImmersiveMonitorManager *this,
        int a2,
        struct IImmersiveMonitor **a3)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx

  v4 = a2;
  v5 = 0;
  *a3 = 0LL;
  AcquireSRWLockShared(&SRWLock);
  v7 = *((_BYTE *)this + 272) == 0 ? 0x8007139F : 0;
  if ( *((_BYTE *)this + 272) )
  {
    v8 = *((_QWORD *)this + 17);
    if ( v8 )
      v5 = *(_DWORD *)v8;
    v7 = (unsigned int)v4 >= v5 ? 0x80070585 : 0;
    if ( (unsigned int)v4 < v5 )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)(*(_QWORD *)(v8 + 8)
                                                                                               + 8 * v4)
                                                                                   + 16LL);
      v7 = (**v9)(v9, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, a3);
    }
  }
  ReleaseSRWLockShared(&SRWLock);
  return v7;
}
