/*
 * XREFs of ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800B40EC
 * Callers:
 *     ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18004D8E8 (-RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18008CE20 (-s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x1800B4040 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800B41A0 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_DeleteItem @ 0x1800937D0 (DSA_DeleteItem.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800B4170 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x1800B42A0 (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 */

void __fastcall CChangeRouterProxy::_DeregisterCallback(CChangeRouterProxy *this, unsigned int a2)
{
  HDSA *v2; // rdi
  int Client; // eax
  void *v5; // rcx
  HDSA v6; // rax
  struct PROXYCLIENT *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (HDSA *)((char *)this + 8);
  Client = CClientArray::FindClient((CChangeRouterProxy *)((char *)this + 8), a2, &v7);
  if ( Client != -1 )
  {
    if ( *(_DWORD *)v7 != 3 )
      --*((_DWORD *)this + 1);
    g_pfn_DSA_DeleteItem(*v2, Client);
    v5 = (void *)*((_QWORD *)this + 6);
    if ( v5 )
    {
      v6 = *v2;
      if ( *v2 )
        LODWORD(v6) = *(_DWORD *)v6;
      if ( !(_DWORD)v6 )
        SetEvent(v5);
    }
    CChangeRouterProxy::Release(this);
  }
}
