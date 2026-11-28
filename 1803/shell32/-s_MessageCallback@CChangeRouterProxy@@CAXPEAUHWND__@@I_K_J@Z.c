/*
 * XREFs of ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800294F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x180020818 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x18002996C (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18002A080 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18002A0F4 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

void __fastcall CChangeRouterProxy::s_MessageCallback(HWND a1, int a2, DWORD *a3, int a4)
{
  __int64 v7; // rcx
  DWORD *v8; // rax
  volatile signed __int32 *Value; // rax
  unsigned int v10; // edx
  int v11; // r8d
  volatile signed __int32 *v12; // rbx
  int v13; // esi
  struct PROXYCLIENT *v14; // [rsp+28h] [rbp-10h] BYREF

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v8 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v7),
        Value = (volatile signed __int32 *)TlsGetValue(*v8),
        (v12 = Value) == 0LL) )
  {
    if ( a2 == 1025 && a3 )
      CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)a3);
  }
  else
  {
    _InterlockedIncrement(Value);
    _InterlockedIncrement(Value);
    if ( _InterlockedExchangeAdd(Value, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)Value, v10);
    v13 = a2 - 1025;
    if ( v13 )
    {
      if ( v13 == 1 )
        CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)v12, (unsigned int)a3, v11);
    }
    else
    {
      if ( (unsigned int)CClientArray::FindClient((CClientArray *)(v12 + 2), a3[3], &v14) != -1 && !*(_DWORD *)v14 )
        *(_DWORD *)v14 = (a3[3] == a4) + 1;
      if ( *(_QWORD *)a3 )
        SHFreeShared(*(HANDLE *)a3, a3[2]);
      CZeroInitNew::operator delete(a3);
    }
    if ( _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)v12, v10);
  }
}
