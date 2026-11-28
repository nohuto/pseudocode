/*
 * XREFs of ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x180285690
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802857A0 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocHandler::UpdatePromptCount(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, LPVOID *); // rbx
  int updated; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 224) && !*(_BYTE *)(a1 + 225) )
    return 0LL;
  pv = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)(a1 + 32) + 32LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  updated = v4(a1 + 32, 0LL, &pv);
  v6 = updated;
  if ( updated >= 0 )
  {
    updated = CAssocHandler::UpdatePromptCountInternal(a1 - 32, a2, pv);
    v6 = updated;
    if ( updated < 0 )
    {
      v7 = 1834LL;
      goto LABEL_7;
    }
    if ( pv )
      CoTaskMemFree(pv);
    return 0LL;
  }
  v7 = 1833LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (const char *)(unsigned int)updated);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
