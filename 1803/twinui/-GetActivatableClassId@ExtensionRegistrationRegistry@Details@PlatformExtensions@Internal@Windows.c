/*
 * XREFs of ?GetActivatableClassId@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJPEAG_K@Z @ 0x18015AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::GetActivatableClassId(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this,
        unsigned __int16 *a2,
        int a3)
{
  HKEY v3; // rcx
  unsigned __int32 ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v3 = (HKEY)*((_QWORD *)this + 1);
  v7 = 2 * a3;
  ValueW = RegGetValueW(v3, 0LL, L"ActivatableClassID", 2u, 0LL, a2, (LPDWORD)&v7);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xEE,
             (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
             (const char *)ValueW);
  else
    return 0LL;
}
