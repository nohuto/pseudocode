/*
 * XREFs of ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x18014E698
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C5F0 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18014DF9C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::wstring *__fastcall DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(
        DesktopAppXExecuteCommandBase *this,
        std::wstring *result,
        const wchar_t *fileName,
        IShellItem *shellItem,
        wchar_t *arguments)
{
  std::wstring *p_m_directory; // rbx
  const wchar_t *StringRawBuffer; // rax
  HRESULT v11; // eax
  wchar_t *v12; // rdx
  wchar_t *m_ptr; // rbx
  unsigned int *v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+30h] [rbp-D0h]
  unsigned int v17; // [rsp+40h] [rbp-C0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > filePathString; // [rsp+68h] [rbp-98h] BYREF
  void *sharedMemoryHandle[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR currentProcessDirectory[264]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  sharedMemoryHandle[1] = (void *)-2LL;
  sharedMemoryHandle[2] = result;
  if ( this->m_directory._Mysize )
  {
    p_m_directory = &this->m_directory;
    if ( this->m_directory._Myres >= 8 )
      p_m_directory = (std::wstring *)p_m_directory->_Bx._Ptr;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, currentProcessDirectory);
    p_m_directory = (std::wstring *)currentProcessDirectory;
  }
  sharedMemoryHandle[0] = 0LL;
  filePathString.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &filePathString,
    0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(this->m_parameterTemplate.hstr_, 0LL);
  v11 = ReplaceParameters(
          fileName,
          StringRawBuffer,
          arguments,
          p_m_directory->_Bx._Buf,
          this->m_showCommand,
          v15,
          v16,
          shellItem,
          v17,
          sharedMemoryHandle,
          &filePathString.m_ptr);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x113u,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v11);
    __debugbreak();
  }
  v12 = (wchar_t *)pszStatus;
  m_ptr = filePathString.m_ptr;
  if ( filePathString.m_ptr )
    v12 = filePathString.m_ptr;
  std::wstring::wstring(result, v12);
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  return result;
}
