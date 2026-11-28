/*
 * XREFs of QueryStateContainerItemInfo @ 0x18000C050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180027260 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall QueryStateContainerItemInfo(
        StateContainer *a1,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  int ItemInfo; // eax
  unsigned int v6; // r8d
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v4 = 1592LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  if ( !a3 )
  {
    v3 = -2147024809;
    v4 = 1593LL;
    goto LABEL_3;
  }
  ItemInfo = StateContainer::QueryItemInfo(a1, a2, a3);
  v3 = 0;
  if ( ItemInfo < 0 )
    v3 = ItemInfo;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_9:
  Logging::LogApiSetError(L"QueryStateContainerItemInfo", v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x646, v6, (const char *)(unsigned int)v3, v8);
    JUMPOUT(0x18000C0E8LL);
  }
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
