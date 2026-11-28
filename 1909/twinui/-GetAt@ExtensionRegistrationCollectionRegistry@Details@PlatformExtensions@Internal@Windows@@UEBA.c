/*
 * XREFs of ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801CD350
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801CCEA0 (--_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801CD8F8 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAU.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetAt(
        __int64 a1,
        DWORD a2,
        void (__fastcall ****a3)(_QWORD, __int64))
{
  unsigned __int32 v5; // eax
  char *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  DWORD cchName[4]; // [rsp+40h] [rbp-138h] BYREF
  WCHAR Name[128]; // [rsp+50h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  cchName[0] = 128;
  v5 = RegEnumKeyExW(*(HKEY *)(a1 + 8), a2, Name, cchName, 0LL, 0LL, 0LL, 0LL);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x12E,
             (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
             (const char *)v5);
  v7 = (char *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *(_QWORD *)v7 = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`vftable';
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(v7 + 8));
    v7[16] = 0;
    *((_DWORD *)v7 + 5) = 0;
    *((_WORD *)v7 + 12) = 0;
    memset_0(v7 + 26, 0, 0xFEuLL);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v11 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::Initialize(
            (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)v7,
            *(HKEY *)(a1 + 8),
            (const unsigned __int16 *)Name);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v12 = *a3;
      *a3 = (void (__fastcall ***)(_QWORD, __int64))v7;
      if ( v12 )
        (**v12)(v12, 1LL);
      v8 = 0;
      v7 = 0LL;
      goto LABEL_14;
    }
    v10 = (unsigned int)v11;
    v9 = 305LL;
  }
  else
  {
    v8 = -2147024882;
    v9 = 304LL;
    v10 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
    (const char *)v10);
LABEL_14:
  if ( v7 )
    Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(
      (HKEY *)v7,
      1);
  return v8;
}
