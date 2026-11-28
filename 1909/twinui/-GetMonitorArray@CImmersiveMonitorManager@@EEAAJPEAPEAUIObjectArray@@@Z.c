/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180028B50
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008EF2C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **a2)
{
  const struct _GUID *v4; // rdx
  int v5; // ecx
  int v6; // esi
  int v7; // edi
  __int64 v8; // r15
  int *v9; // rcx
  int v10; // edx
  void *v11; // rcx
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v13 = 0LL;
  if ( *((_BYTE *)this + 280) )
  {
    v6 = CEnumerableObjectCollection::CreateInstance(v5, v4, &v13);
    v7 = 0;
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      do
      {
        v9 = (int *)*((_QWORD *)this + 17);
        if ( v9 )
          v10 = *v9;
        else
          v10 = 0;
        if ( v7 >= v10 )
          break;
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 40LL))(
               v13,
               *(_QWORD *)(*(_QWORD *)(v8 + *((_QWORD *)v9 + 1)) + 16LL));
        ++v7;
        v8 += 8LL;
      }
      while ( v6 >= 0 );
    }
  }
  else
  {
    v6 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v6 >= 0 )
    v6 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v13)(
           v13,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
