/*
 * XREFs of ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800EB4C4
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install @ 0x180044AC0 (_anonymous_namespace_--FodInstaller--Install.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18008871C (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NK@Z @ 0x180088978 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@Y.c)
 *     ??1CCoreKeyboardHandler@@UEAA@XZ @ 0x18008F780 (--1CCoreKeyboardHandler@@UEAA@XZ.c)
 *     ?CheckInitialized@CCoreKeyboardHandler@@AEAA_NXZ @ 0x18008FFA8 (-CheckInitialized@CCoreKeyboardHandler@@AEAA_NXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AB1F8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall wil::handle_wait(wil *this, void *a2)
{
  DWORD v2; // ecx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WaitForSingleObjectEx(this, (DWORD)a2, 0);
  if ( v2 == 258 )
    return 0;
  if ( v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2512LL,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
    __debugbreak();
  }
  return 1;
}
