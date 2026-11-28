/*
 * XREFs of ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800C37F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x180010F70 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800C373C (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x1800C38F0 (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800C3A84 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CChangeRouterProxy::s_MessageCallback(HWND a1, int a2, DWORD *a3, int a4)
{
  __int64 v7; // rcx
  DWORD *v8; // rax
  volatile signed __int32 *Value; // rax
  unsigned int v10; // edx
  volatile signed __int32 *v11; // rbx
  int v12; // esi
  struct PROXYCLIENT *v13; // [rsp+28h] [rbp-10h] BYREF

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v8 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v7),
        Value = (volatile signed __int32 *)TlsGetValue(*v8),
        (v11 = Value) == 0LL) )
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
    v12 = a2 - 1025;
    if ( v12 )
    {
      if ( v12 == 1 )
        CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)v11, (unsigned int)a3);
    }
    else
    {
      if ( (unsigned int)CClientArray::FindClient((CClientArray *)(v11 + 2), a3[3], &v13) != -1 && !*(_DWORD *)v13 )
        *(_DWORD *)v13 = (a3[3] == a4) + 1;
      if ( *(_QWORD *)a3 )
        SHFreeShared(*(HANDLE *)a3, a3[2]);
      operator delete(a3, 0x10uLL);
    }
    if ( _InterlockedExchangeAdd(v11, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)v11, v10);
  }
}
