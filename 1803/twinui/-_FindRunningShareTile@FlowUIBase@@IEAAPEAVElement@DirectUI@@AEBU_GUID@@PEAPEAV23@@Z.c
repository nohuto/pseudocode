/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x180323964
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180322000 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180322250 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803224D8 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180322590 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180320848 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const struct _GUID *a2,
        struct DirectUI::Element **a3)
{
  __int64 v5; // rbx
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
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // al
  DirectUI::Value *v22; // [rsp+70h] [rbp+18h] BYREF
  __int64 v23; // [rsp+78h] [rbp+20h]

  if ( a3 )
    *a3 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v6 = StrToID(L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v22);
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
        v5 = v16[v13];
        v17 = element_cast<ProgressTile>(v5);
        v18 = *(_QWORD *)(v17 + 376) - *(_QWORD *)&a2->Data1;
        if ( !v18 )
          v18 = *(_QWORD *)(v17 + 384) - *(_QWORD *)a2->Data4;
        if ( v18 )
        {
          v19 = 0;
        }
        else
        {
          v19 = 1;
          if ( a3 )
          {
            if ( v11 > 1 )
            {
              if ( v10 )
                v14 = v10 - 1;
              if ( (*v9 & 0x10000000) != 0 )
                v12 = (_QWORD *)*v12;
              *a3 = (struct DirectUI::Element *)v12[v14];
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
  CValuePtr::Release(&v22);
  return (struct DirectUI::Element *)v5;
}
