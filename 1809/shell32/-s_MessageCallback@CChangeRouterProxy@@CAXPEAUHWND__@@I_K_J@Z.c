/*
 * XREFs of ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x180099830
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterCallback@CChangeRouterProxy@@AEAAXPEAVCChangeRegistration@@K@Z @ 0x18009992C (-_RegisterCallback@CChangeRouterProxy@@AEAAXPEAVCChangeRegistration@@K@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180099B1C (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180099D60 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18024FC50 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeRouterProxy::s_MessageCallback(HWND a1, int a2, DWORD *a3, unsigned int a4)
{
  unsigned int v7; // edx
  __int64 v8; // rcx
  DWORD *v9; // rax
  volatile signed __int32 *Value; // rax
  int v11; // r8d
  CChangeRouterProxy *v12; // rbx
  int v13; // esi
  HANDLE ProcessHeap; // rax

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v9 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v8),
        Value = (volatile signed __int32 *)TlsGetValue(*v9),
        (v12 = (CChangeRouterProxy *)Value) == 0LL) )
  {
    if ( a2 == 1025 && a3 )
      CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)a3, v7);
  }
  else
  {
    _InterlockedIncrement(Value);
    _InterlockedIncrement(Value);
    if ( _InterlockedExchangeAdd(Value, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)Value, v7);
    v13 = a2 - 1025;
    if ( v13 )
    {
      if ( v13 == 1 )
        CChangeRouterProxy::_DeregisterCallback(v12, (unsigned int)a3, v11);
    }
    else
    {
      CChangeRouterProxy::_RegisterCallback(v12, (struct CChangeRegistration *)a3, a4);
      if ( a3 )
      {
        if ( *(_QWORD *)a3 )
          SHFreeShared(*(HANDLE *)a3, a3[2]);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, a3);
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'(v12, v7);
  }
}
