/*
 * XREFs of ??1CCollapsingClient@@MAE@XZ @ 0x69946654
 * Callers:
 *     ??1CAnyAlias@@UAE@XZ @ 0x698E48EC (--1CAnyAlias@@UAE@XZ.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z @ 0x69946552 (-_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z @ 0x6997097D (--_G-$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z.c)
 *     ??_GCCollapsingClient@@MAEPAXI@Z @ 0x69AB2E70 (--_GCCollapsingClient@@MAEPAXI@Z.c)
 *     ??_GCRegisteredClient@@UAEPAXI@Z @ 0x69AB2F20 (--_GCRegisteredClient@@UAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?Release@CNotifyEvent@@QAEKXZ @ 0x698F9FF9 (-Release@CNotifyEvent@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCollapsingClient::~CCollapsingClient(CCollapsingClient *this)
{
  int *v2; // edi
  int i; // edi
  void *v4; // [esp-4h] [ebp-1Ch]

  v4 = (void *)*((_DWORD *)this + 1);
  *(_DWORD *)this = &CCollapsingClient::`vftable';
  CoTaskMemFree(v4);
  v2 = (int *)*((_DWORD *)this + 8);
  if ( v2 )
  {
    for ( i = *v2; i; CNotifyEvent::Release(*(CNotifyEvent **)(*(_DWORD *)(*((_DWORD *)this + 8) + 4) + 4 * i)) )
      --i;
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 8);
  }
  if ( *((_DWORD *)this + 8) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 8);
}
