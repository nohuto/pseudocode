/*
 * XREFs of ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x180372374
 * Callers:
 *     _lambda_8e37e967da59292792ef95f66664ddd3_::operator() @ 0x18036E1F4 (_lambda_8e37e967da59292792ef95f66664ddd3_--operator().c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x18036E69C (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18036FCF0 (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepoHelpers::ParseCLSID(StateRepoHelpers *this, CLSID *a2, struct _GUID *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  OLECHAR sz[40]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = GUID_NULL;
  v4 = StringCchPrintfW(sz, 39LL, L"{%s}", this);
  if ( v4 < 0 )
  {
    v5 = 357LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CLSIDFromString(sz, a2);
  if ( v4 < 0 )
  {
    v5 = 358LL;
    goto LABEL_3;
  }
  return 0LL;
}
