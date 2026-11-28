/*
 * XREFs of ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z @ 0x18045E04C
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x180458E64 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

char __fastcall CCollapsibleDeviceList::IsButtonFromList(
        CCollapsibleDeviceList *this,
        DirectUI::Element *pe,
        unsigned int *pIdx)
{
  DirectUI::Element *peHost; // rcx
  char v6; // bl
  struct DirectUI::Element *Parent; // rax
  __int64 Children; // rax
  unsigned int v9; // ecx
  __int64 v10; // r9
  CValuePtr spv; // [rsp+30h] [rbp+8h] BYREF

  *pIdx = -1;
  peHost = this->_peHost;
  if ( !peHost || !DirectUI::Element::IsDescendent(peHost, pe) )
    return 0;
  v6 = 1;
  Parent = DirectUI::Element::GetParent(pe);
  if ( Parent )
  {
    spv._pv = 0LL;
    Children = DirectUI::Element::GetChildren(Parent, &spv);
    if ( Children )
    {
      v9 = 0;
      if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v10 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          if ( *(DirectUI::Element **)(v10 + 8LL * v9) == pe )
            break;
          if ( ++v9 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
            goto LABEL_13;
        }
        *pIdx = v9;
      }
    }
LABEL_13:
    CValuePtr::Release(&spv);
  }
  return v6;
}
