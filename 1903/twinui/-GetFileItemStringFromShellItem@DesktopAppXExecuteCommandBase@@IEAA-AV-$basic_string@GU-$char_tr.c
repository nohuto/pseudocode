/*
 * XREFs of ?GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18014D098
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x18014E830 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18014D5A8 (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=4
std::wstring *__fastcall DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(
        DesktopAppXExecuteCommandBase *this,
        std::wstring *result,
        IShellItem *shellItem)
{
  DesktopAppXExecuteCommandBase *v5; // rcx
  std::wstring *UriStringFromShellItem; // rax
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > v8; // [rsp+30h] [rbp-21h] BYREF
  __int64 v9; // [rsp+38h] [rbp-19h]
  std::wstring returnValue; // [rsp+40h] [rbp-11h] BYREF
  __int64 v11; // [rsp+60h] [rbp+Fh]
  std::wstring resulta; // [rsp+68h] [rbp+17h] BYREF

  v9 = -2LL;
  returnValue._Bx._Ptr = (wchar_t *)result;
  v11 = 7LL;
  returnValue._Myres = 0LL;
  returnValue._Bx._Buf[4] = 0;
  v8.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v8,
    0LL);
  if ( shellItem->GetDisplayName(shellItem, SIGDN_FILESYSPATH, (wchar_t **)&v8) < 0 )
  {
    UriStringFromShellItem = DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(v5, &resulta, shellItem);
    std::wstring::assign((std::wstring *)&returnValue._Bx._Alias[8], UriStringFromShellItem);
    std::wstring::_Tidy(&resulta, 1, 0LL);
  }
  else
  {
    std::wstring::assign((std::wstring *)&returnValue._Bx._Alias[8], v8.m_ptr);
  }
  std::wstring::wstring(result, (std::wstring *)&returnValue._Bx._Alias[8]);
  if ( v8.m_ptr )
    CoTaskMemFree(v8.m_ptr);
  std::wstring::_Tidy((std::wstring *)&returnValue._Bx._Alias[8], 1, 0LL);
  return result;
}
