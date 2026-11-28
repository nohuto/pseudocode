/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1803D3D5C
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803D2390 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x1803D25E0 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803D2868 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D2920 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803D0C40 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 */

DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const _GUID *guid,
        DirectUI::Element **ppeSibling)
{
  DirectUI::Element *v5; // r12
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v9; // rbx
  unsigned int v10; // esi
  unsigned int v11; // ebp
  __int64 v12; // r15
  __int64 v13; // rdi
  _DWORD *v14; // rax
  DirectUI::Element *v15; // r13
  ProgressTile *v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rdx
  CValuePtr spvChildren; // [rsp+70h] [rbp+18h] BYREF

  if ( ppeSibling )
    *ppeSibling = 0LL;
  v5 = 0LL;
  spvChildren._pv = 0LL;
  v6 = StrToID(L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &spvChildren);
  v9 = Children;
  if ( Children )
  {
    v10 = 0;
    v11 = *Children & 0xFFFFFFF;
    if ( v11 )
    {
      v12 = 0LL;
      v13 = 1LL;
      while ( 1 )
      {
        if ( (*v9 & 0x10000000) != 0 )
          v14 = (_DWORD *)*((_QWORD *)v9 + 1);
        else
          v14 = v9 + 2;
        v15 = *(DirectUI::Element **)&v14[v12];
        v16 = element_cast<ProgressTile>(v15);
        v17 = *(_QWORD *)&v16->_rsInfo.guidId.Data1 - *(_QWORD *)&guid->Data1;
        if ( !v17 )
          v17 = *(_QWORD *)v16->_rsInfo.guidId.Data4 - *(_QWORD *)guid->Data4;
        if ( !v17 )
        {
          v5 = v15;
          if ( ppeSibling )
            break;
        }
        ++v10;
        v12 += 2LL;
        if ( v10 >= v11 )
          goto LABEL_22;
      }
      if ( v11 > 1 )
      {
        if ( v10 )
          v13 = v10 - 1;
        if ( (*v9 & 0x10000000) != 0 )
          v18 = (_DWORD *)*((_QWORD *)v9 + 1);
        else
          v18 = v9 + 2;
        *ppeSibling = *(DirectUI::Element **)&v18[2 * v13];
      }
    }
  }
LABEL_22:
  CValuePtr::Release(&spvChildren);
  return v5;
}
