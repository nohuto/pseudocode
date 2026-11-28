/*
 * XREFs of ?GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18012C7A8
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18012B030 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x18012DEE0 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18005CCC8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18012A7F8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18012AE24 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18012CCB8 (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(__int64 a1, void *a2, __int64 a3)
{
  __int64 v5; // rcx
  void **UriStringFromShellItem; // rax
  LPVOID pv[3]; // [rsp+30h] [rbp-21h] BYREF
  void *v9[4]; // [rsp+48h] [rbp-9h] BYREF
  void *v10[4]; // [rsp+68h] [rbp+17h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[2] = a2;
  v9[3] = (void *)7;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  pv[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    pv,
    0LL);
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a3 + 40LL))(a3, 2147844096LL, pv) < 0 )
  {
    UriStringFromShellItem = (void **)DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(v5, v10, a3);
    std::wstring::assign(v9, UriStringFromShellItem);
    std::wstring::_Tidy(v10, 1, 0LL);
  }
  else
  {
    std::wstring::assign(v9, pv[0]);
  }
  std::wstring::wstring((__int64)a2);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  std::wstring::_Tidy(v9, 1, 0LL);
  return a2;
}
