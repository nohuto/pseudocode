/*
 * XREFs of ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801AF090
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AEBF0 (--_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801AF648 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAU.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetAt(
        __int64 a1,
        DWORD a2,
        void (__fastcall ****a3)(_QWORD, __int64))
{
  unsigned __int32 v5; // eax
  char *v7; // rdi
  HKEY *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  void (__fastcall ***v13)(_QWORD, __int64); // rcx
  DWORD cchName[4]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR Name[128]; // [rsp+50h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  cchName[0] = 128;
  v5 = RegEnumKeyExW(*(HKEY *)(a1 + 8), a2, Name, cchName, 0LL, 0LL, 0LL, 0LL);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x128,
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
  v8 = (HKEY *)v7;
  if ( v7 )
  {
    v12 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::Initialize(
            (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)v7,
            *(HKEY *)(a1 + 8),
            (const unsigned __int16 *)Name);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v13 = *a3;
      v8 = 0LL;
      if ( v7 != (char *)*a3 )
      {
        if ( v13 )
          (**v13)(v13, 1LL);
        *a3 = (void (__fastcall ***)(_QWORD, __int64))v7;
      }
      v9 = 0;
      goto LABEL_16;
    }
    v11 = (unsigned int)v12;
    v10 = 299LL;
  }
  else
  {
    v9 = -2147024882;
    v10 = 298LL;
    v11 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
    (const char *)v11);
LABEL_16:
  if ( v8 )
    Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(v8, 1);
  return v9;
}
