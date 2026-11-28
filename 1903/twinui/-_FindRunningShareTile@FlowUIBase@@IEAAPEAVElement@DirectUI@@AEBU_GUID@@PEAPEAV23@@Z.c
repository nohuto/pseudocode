/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1803A707C
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803A5294 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x1803A5538 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803A5800 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A58C0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803A39F4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 */

DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const _GUID *guid,
        DirectUI::Element **ppeSibling)
{
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v9; // r15
  unsigned int v10; // r13d
  unsigned int v11; // ebp
  _QWORD *v12; // rdi
  __int64 v13; // r12
  __int64 v14; // rsi
  bool v15; // zf
  _QWORD *v16; // rbx
  ProgressTile *v17; // rax
  __int64 v18; // rcx
  char v19; // al
  CValuePtr spvChildren; // [rsp+70h] [rbp+18h] BYREF
  DirectUI::Element *v23; // [rsp+78h] [rbp+20h]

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
      v12 = Children + 2;
      v13 = 0LL;
      v14 = 1LL;
      do
      {
        v15 = (*v9 & 0x10000000) == 0;
        v23 = v5;
        if ( v15 )
          v16 = v12;
        else
          v16 = (_QWORD *)*v12;
        v5 = (DirectUI::Element *)v16[v13];
        v17 = element_cast<ProgressTile>(v5);
        v18 = *(_QWORD *)&v17->_rsInfo.guidId.Data1 - *(_QWORD *)&guid->Data1;
        if ( !v18 )
          v18 = *(_QWORD *)v17->_rsInfo.guidId.Data4 - *(_QWORD *)guid->Data4;
        if ( v18 )
        {
          v19 = 0;
        }
        else
        {
          v19 = 1;
          if ( ppeSibling )
          {
            if ( v11 > 1 )
            {
              if ( v10 )
                v14 = v10 - 1;
              if ( (*v9 & 0x10000000) != 0 )
                v12 = (_QWORD *)*v12;
              *ppeSibling = (DirectUI::Element *)v12[v14];
            }
            break;
          }
        }
        if ( !v19 )
          v5 = v23;
        ++v10;
        ++v13;
      }
      while ( v10 < v11 );
    }
  }
  CValuePtr::Release(&spvChildren);
  return v5;
}
