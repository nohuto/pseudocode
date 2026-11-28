/*
 * XREFs of ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801CE850
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801CE3B0 (--_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801CEDF8 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAU.c)
 */

HRESULT __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetAt(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *this,
        unsigned __int64 position,
        wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistration,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistration> > *info)
{
  unsigned int v5; // eax
  CAutoHandle<HBITMAP__ *> *v7; // rbx
  int v8; // edi
  unsigned int v9; // edx
  HRESULT v10; // r9d
  int v11; // eax
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *value; // rcx
  DWORD extensionKeySize[4]; // [rsp+40h] [rbp-138h] BYREF
  wchar_t extensionKey[128]; // [rsp+50h] [rbp-128h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  extensionKeySize[0] = 128;
  v5 = RegEnumKeyExW(this->m_regKey.m_ptr, position, extensionKey, extensionKeySize, 0LL, 0LL, 0LL, 0LL);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x12Eu,
             "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
             (const char *)v5);
  v7 = (CAutoHandle<HBITMAP__ *> *)operator new(0x118uLL, &std::nothrow);
  if ( v7 )
  {
    v7->_obj = (HBITMAP__ *)Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`vftable';
    Microsoft::WRL::WeakRef::WeakRef(v7 + 1);
    LOBYTE(v7[2]._obj) = 0;
    HIDWORD(v7[2]._obj) = 0;
    LOWORD(v7[3]._obj) = 0;
    memset_0((char *)&v7[3]._obj + 2, 0, 0xFEuLL);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v11 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::Initialize(
            (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)v7,
            this->m_regKey.m_ptr,
            extensionKey);
    v8 = v11;
    if ( v11 >= 0 )
    {
      value = info->__ptr_.__value_;
      info->__ptr_.__value_ = (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *)v7;
      if ( value )
        ((void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *, __int64))value->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration)(
          value,
          1LL);
      v8 = 0;
      v7 = 0LL;
      goto LABEL_14;
    }
    v10 = v11;
    v9 = 305;
  }
  else
  {
    v8 = -2147024882;
    v9 = 304;
    v10 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v10);
LABEL_14:
  if ( v7 )
    Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(
      (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)v7,
      1);
  return v8;
}
