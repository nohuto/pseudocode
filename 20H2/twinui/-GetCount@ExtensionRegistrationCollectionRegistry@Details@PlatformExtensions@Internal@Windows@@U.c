/*
 * XREFs of ?GetCount@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJPEA_K@Z @ 0x1801B10C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180042740 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetCount(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *this,
        unsigned __int64 *a2)
{
  HKEY v3; // rcx
  unsigned __int32 v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v7; // [rsp+70h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = (HKEY)*((_QWORD *)this + 1);
  if ( v3 )
  {
    v4 = RegQueryInfoKeyW(v3, 0LL, 0LL, 0LL, &v7, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v4 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x124,
               (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
               (const char *)v4);
    *a2 = v7;
  }
  return 0LL;
}
