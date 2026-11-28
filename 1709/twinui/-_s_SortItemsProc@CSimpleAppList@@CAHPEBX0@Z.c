/*
 * XREFs of ?_s_SortItemsProc@CSimpleAppList@@CAHPEBX0@Z @ 0x1802BAD00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleAppList::_s_SortItemsProc(DirectUI::Element **pvItem1, DirectUI::Element **pvItem2)
{
  unsigned int v2; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  const wchar_t *lpString2; // rbx
  const wchar_t *ContentString; // rax
  CValuePtr spvContent2; // [rsp+60h] [rbp+8h] BYREF
  CValuePtr spvContent1; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( pvItem1 )
  {
    if ( pvItem2 )
    {
      if ( *pvItem1 )
      {
        if ( *pvItem2 )
        {
          v5 = StrToID(L"DisplayName");
          Descendent = DirectUI::Element::FindDescendent(*pvItem1, v5);
          v7 = StrToID(L"DisplayName");
          v8 = DirectUI::Element::FindDescendent(*pvItem2, v7);
          if ( Descendent )
          {
            if ( v8 )
            {
              spvContent1._pv = 0LL;
              spvContent2._pv = 0LL;
              lpString2 = DirectUI::Element::GetContentString(v8, &spvContent2._pv);
              ContentString = DirectUI::Element::GetContentString(Descendent, &spvContent1._pv);
              v2 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
              CValuePtr::Release(&spvContent2);
              CValuePtr::Release(&spvContent1);
            }
          }
        }
      }
    }
  }
  return v2;
}
