/*
 * XREFs of ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x18027DD98
 * Callers:
 *     SHChangeNotifyDeregisterWindow @ 0x180280740 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x18005F438 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

void __fastcall CChangeRouterProxy::DeregisterWindow(CChangeRouterProxy *this, HWND a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  struct PROXYCLIENT *ItemPtr; // rax

  for ( i = 0; ; ++i )
  {
    v5 = (struct _DSA *)*((_QWORD *)this + 1);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    ItemPtr = (struct PROXYCLIENT *)g_pfn_DSA_GetItemPtr(v5, i);
    if ( *((HWND *)ItemPtr + 1) == a2 && *(_DWORD *)ItemPtr != 3 )
      CChangeRouterProxy::_SendDeregister((HWND *)this, ItemPtr);
  }
}
