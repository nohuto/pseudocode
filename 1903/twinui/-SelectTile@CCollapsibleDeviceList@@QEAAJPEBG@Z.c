/*
 * XREFs of ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045E394
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180459A30 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x180459BF4 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x18045B4E8 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x18045ED48 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::SelectTile(CCollapsibleDeviceList *this, const wchar_t *pszDeviceId)
{
  DirectUI::Element *peHost; // rcx
  unsigned int v4; // ebp
  _DWORD *Children; // rax
  _DWORD *v6; // rdi
  int v7; // eax
  __int64 v8; // rsi
  _DWORD *v9; // rbx
  DirectUI::Element *v10; // rbx
  CValuePtr spv; // [rsp+40h] [rbp+8h] BYREF

  peHost = this->_peHost;
  spv._pv = 0LL;
  v4 = -2147023728;
  Children = (_DWORD *)DirectUI::Element::GetChildren(peHost, &spv);
  v6 = Children;
  if ( Children )
  {
    v7 = *Children;
    v8 = 0LL;
    if ( (v7 & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v7 & 0x10000000) != 0 )
          v9 = (_DWORD *)*((_QWORD *)v6 + 1);
        else
          v9 = v6 + 2;
        v10 = *(DirectUI::Element **)&v9[2 * v8];
        if ( v10 )
        {
          if ( CCollapsibleDeviceList::_MatchId(pszDeviceId, v10) )
          {
            DirectUI::Element::SetSelected(v10, 1);
            v10->SetKeyFocus(v10);
            v4 = 0;
          }
          else
          {
            DirectUI::Element::SetSelected(v10, 0);
          }
        }
        v7 = *v6;
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (*v6 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&spv);
  return v4;
}
