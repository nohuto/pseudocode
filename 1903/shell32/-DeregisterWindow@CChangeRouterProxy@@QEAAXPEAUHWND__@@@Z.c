/*
 * XREFs of ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x1802573C0
 * Callers:
 *     SHChangeNotifyDeregisterWindow @ 0x180259960 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x1800B4040 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 */

void __fastcall CChangeRouterProxy::DeregisterWindow(CChangeRouterProxy *this, HWND a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  struct PROXYCLIENT *ItemPtr; // rax
  int v8; // r8d

  for ( i = 0; ; ++i )
  {
    v5 = (struct _DSA *)*((_QWORD *)this + 1);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    ItemPtr = (struct PROXYCLIENT *)g_pfn_DSA_GetItemPtr(v5, i);
    if ( *((HWND *)ItemPtr + 1) == a2 && *(_DWORD *)ItemPtr != 3 )
      CChangeRouterProxy::_SendDeregister((HWND *)this, ItemPtr, v8);
  }
}
