/*
 * XREFs of ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x1803DAD50
 * Callers:
 *     _lambda_8e37e967da59292792ef95f66664ddd3_::operator() @ 0x1803D60AC (_lambda_8e37e967da59292792ef95f66664ddd3_--operator().c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D6448 (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D7D7C (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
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
    v5 = 343LL;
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
    v5 = 344LL;
    goto LABEL_3;
  }
  return 0LL;
}
