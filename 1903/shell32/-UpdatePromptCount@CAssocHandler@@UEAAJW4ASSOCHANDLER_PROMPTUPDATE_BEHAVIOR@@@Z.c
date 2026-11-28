/*
 * XREFs of ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x18025DDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x18025DEB4 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 */

__int64 __fastcall CAssocHandler::UpdatePromptCount(__int64 a1, unsigned int a2)
{
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 224) && !*(_BYTE *)(a1 + 225) )
    return 0LL;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)(a1 + 32) + 32LL))(a1 + 32, 0LL, &pv);
  v5 = updated;
  if ( updated >= 0 )
  {
    updated = CAssocHandler::UpdatePromptCountInternal(a1 - 32, a2, pv);
    v5 = updated;
    if ( updated < 0 )
    {
      v6 = 1663LL;
      goto LABEL_7;
    }
    if ( pv )
      CoTaskMemFree(pv);
    return 0LL;
  }
  v6 = 1662LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)updated);
  if ( pv )
    CoTaskMemFree(pv);
  return v5;
}
