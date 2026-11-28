/*
 * XREFs of QueryStateContainerItemInfo @ 0x18002A170
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18002D300 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall QueryStateContainerItemInfo(
        StateContainer *a1,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  int ItemInfo; // eax
  int v4; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    v7 = 1578LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_7;
  }
  if ( !a3 )
  {
    v4 = -2147024809;
    v7 = 1579LL;
    goto LABEL_11;
  }
  ItemInfo = StateContainer::QueryItemInfo(a1, a2, a3);
  v4 = 0;
  if ( ItemInfo < 0 )
    v4 = ItemInfo;
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_7:
  Logging::LogApiSetError(L"QueryStateContainerItemInfo", v4);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x638, v6, (const char *)0x8007054FLL, v8);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v4);
  return 0LL;
}
