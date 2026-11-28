/*
 * XREFs of ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x180443F44
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18043F5A8 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x18043F768 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x180441054 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18015414C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x18044490C (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::SelectTile(CCollapsibleDeviceList *this, const WCHAR *a2)
{
  __int64 v2; // rcx
  unsigned int v4; // ebp
  _DWORD *Children; // rax
  _DWORD *v6; // rdi
  int v7; // eax
  __int64 v8; // rsi
  _DWORD *v9; // rbx
  DirectUI::Element *v10; // rbx
  DirectUI::Value *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v12 = 0LL;
  v4 = -2147023728;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v2, &v12);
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
          if ( CCollapsibleDeviceList::_MatchId(a2, v10) )
          {
            DirectUI::Element::SetSelected(v10, 1);
            (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v10 + 168LL))(v10);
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
  CValuePtr::Release(&v12);
  return v4;
}
