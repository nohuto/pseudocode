/*
 * XREFs of ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x18014F488
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C650 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014D390 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180055B1C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18014ED8C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        IUnknown *a4,
        unsigned __int16 *a5)
{
  WCHAR *v9; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v11; // eax
  WCHAR *v12; // rdx
  void *v13; // rbx
  unsigned int *v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+30h] [rbp-D0h]
  unsigned int v17; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  void *v19[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v19[1] = (void *)-2LL;
  v19[2] = a2;
  if ( *(_QWORD *)(a1 + 136) )
  {
    v9 = (WCHAR *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 8uLL )
      v9 = *(WCHAR **)v9;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    v9 = Buffer;
  }
  v19[0] = 0LL;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 208), 0LL);
  v11 = ReplaceParameters(
          a3,
          StringRawBuffer,
          a5,
          v9,
          *(_DWORD *)(a1 + 116),
          v15,
          v16,
          a4,
          v17,
          v19,
          (unsigned __int16 **)&pv);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x113,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = (WCHAR *)&pszDefault;
  v13 = pv;
  if ( pv )
    v12 = (WCHAR *)pv;
  std::wstring::wstring(a2, v12);
  if ( v13 )
    CoTaskMemFree(v13);
  return a2;
}
