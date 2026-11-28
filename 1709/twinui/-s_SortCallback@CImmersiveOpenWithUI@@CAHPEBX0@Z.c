/*
 * XREFs of ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x180282240
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027B76C (-IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027B7B8 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::s_SortCallback(DirectUI::Element **First, DirectUI::Element **Second)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // r15
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r14
  DirectUI::Element *v10; // rsi
  DirectUI::Element *v11; // rbp
  char IsRecentlyInstalled; // di
  const wchar_t *ContentString; // rdi
  const wchar_t *lpString2; // rax
  CValuePtr spvContent2; // [rsp+90h] [rbp+18h] BYREF
  CValuePtr spvContent1; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v5 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(*First, v5);
  v7 = StrToID(L"DisplayName");
  v8 = DirectUI::Element::FindDescendent(*Second, v7);
  v9 = v8;
  if ( !Descendent )
    return 1;
  if ( !v8 )
    return (unsigned int)-1;
  v10 = *First;
  v11 = *Second;
  IsRecentlyInstalled = CImmersiveOpenWithUI::IsRecentlyInstalled(v10);
  if ( IsRecentlyInstalled != CImmersiveOpenWithUI::IsRecentlyInstalled(v11) )
    return IsRecentlyInstalled != 0 ? -1 : 1;
  if ( CImmersiveOpenWithUI::IsStoreTile(v10) )
    return 1;
  if ( CImmersiveOpenWithUI::IsStoreTile(v11) )
    return (unsigned int)-1;
  spvContent1._pv = 0LL;
  spvContent2._pv = 0LL;
  ContentString = DirectUI::Element::GetContentString(Descendent, &spvContent1._pv);
  if ( ContentString )
  {
    lpString2 = DirectUI::Element::GetContentString(v9, &spvContent2._pv);
    if ( lpString2 )
      v4 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
  }
  CValuePtr::Release(&spvContent2);
  CValuePtr::Release(&spvContent1);
  return v4;
}
