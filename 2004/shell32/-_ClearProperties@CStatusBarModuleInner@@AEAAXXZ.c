/*
 * XREFs of ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ @ 0x18002A9B4
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18001112C (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::_ClearProperties(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rbp
  unsigned int v6; // esi
  __int64 Children; // rdi
  int v8; // ecx
  __int64 v9; // rdx
  DirectUI::Element *v10; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID(L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = StrToID(L"Overflowbutton");
  v5 = DirectUI::Element::FindDescendent(Descendent, v4);
  v6 = 0;
  *((_QWORD *)this + 40) = 0LL;
  v11 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &v11);
  v8 = *(_DWORD *)Children;
  if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v8 & 0x10000000) != 0 )
        v9 = *(_QWORD *)(Children + 8);
      else
        v9 = Children + 8;
      v10 = *(DirectUI::Element **)(v9 + 8LL * v6);
      if ( v10 != v5 )
      {
        DirectUI::Element::Destroy(v10, 1);
        v8 = *(_DWORD *)Children;
      }
      ++v6;
    }
    while ( v6 < (v8 & 0xFFFFFFFu) );
  }
  CValuePtr::Release((CValuePtr *)&v11);
}
