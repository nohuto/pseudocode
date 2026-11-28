/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180033CB0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180061B10 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **v5; // r14
  IUnknown *v10; // rcx
  HRESULT Service; // ebx
  struct _DPA *v12; // rcx
  IUnknown *v13; // rcx
  void ***v15; // rdi
  void **v16; // rdi
  __int64 pData; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+28h] [rbp-30h]
  HMONITOR v19; // [rsp+30h] [rbp-28h]

  v5 = (void **)&ppvOut->__vftable;
  ppvOut->__vftable = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v10 = 0LL;
  ppvOut = 0LL;
  if ( *((_BYTE *)this + 272) )
  {
    Service = 0;
    if ( a2 )
    {
      v12 = (struct _DPA *)*((_QWORD *)this + 17);
      ppvOut = 0LL;
      pData = 0LL;
      v18 = 0;
      v19 = a2;
      DPA_EnumCallback(v12, CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
      if ( pData )
        Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(pData + 16))(
                    *(_QWORD *)(pData + 16),
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &ppvOut);
      else
        Service = -2147023728;
    }
    else
    {
      v15 = (void ***)*((_QWORD *)this + 37);
      if ( v15 )
      {
        v16 = *v15;
        if ( v16 )
        {
          (*((void (__fastcall **)(void **))*v16 + 1))(v16);
          v10 = ppvOut;
        }
        ppvOut = (IUnknown *)v16;
        if ( v10 )
          ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
      }
    }
  }
  else
  {
    Service = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( Service >= 0 )
    Service = IUnknown_QueryService(ppvOut, a3, a4, v5);
  v13 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
  }
  return (unsigned int)Service;
}
