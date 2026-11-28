/*
 * XREFs of ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x18009E600
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18005F250 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800AF6A4 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18027D588 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeRouterProxy::s_MessageCallback(HWND a1, int a2, DWORD *a3, int a4)
{
  unsigned int v7; // edx
  __int64 v8; // rcx
  DWORD *v9; // rax
  volatile signed __int32 *Value; // rax
  HDSA *v11; // rbx
  int v12; // esi
  int *v13; // rax
  DWORD v14; // r14d
  int v15; // ebp
  int v16; // esi
  _DWORD *ItemPtr; // rcx

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v9 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v8),
        Value = (volatile signed __int32 *)TlsGetValue(*v9),
        (v11 = (HDSA *)Value) == 0LL) )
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
    v12 = a2 - 1025;
    if ( v12 )
    {
      if ( v12 == 1 )
        CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)v11, (int)a3);
    }
    else
    {
      v13 = (int *)v11[1];
      v14 = a3[3];
      if ( v13 )
        v15 = *v13;
      else
        v15 = 0;
      v16 = 0;
      if ( v15 <= 0 )
      {
LABEL_23:
        ItemPtr = 0LL;
        v16 = -1;
      }
      else
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(v11[1], v16);
          if ( ItemPtr[5] == v14 )
            break;
          if ( ++v16 >= v15 )
            goto LABEL_23;
        }
      }
      if ( v16 != -1 && !*ItemPtr )
        *ItemPtr = (a3[3] == a4) + 1;
      if ( *(_QWORD *)a3 )
        SHFreeShared(*(HANDLE *)a3, a3[2]);
      CZeroInitNew::operator delete(a3, (const struct std::nothrow_t *)0x10);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)v11, v7);
  }
}
