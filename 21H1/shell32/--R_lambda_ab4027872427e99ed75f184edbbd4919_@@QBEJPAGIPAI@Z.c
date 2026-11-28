/*
 * XREFs of ??R_lambda_ab4027872427e99ed75f184edbbd4919_@@QBEJPAGIPAI@Z @ 0x69985B4D
 * Callers:
 *     ??R?$__func@V_lambda_ab4027872427e99ed75f184edbbd4919_@@$$A6GJPAGIPAI@Z@__function@wistd@@UAEJ$$QAPAG$$QAI$$QAPAI@Z @ 0x69985CF0 (--R-$__func@V_lambda_ab4027872427e99ed75f184edbbd4919_@@$$A6GJPAGIPAI@Z@__function@wistd@@UAEJ$$.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

int __fastcall _lambda_ab4027872427e99ed75f184edbbd4919_::operator()(
        _DWORD **a1,
        int a2,
        uintptr_t StackCookie,
        unsigned int *a4)
{
  void *PersistedRegistryLocationW; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7[2]; // [esp+4h] [ebp-8h] BYREF

  PersistedRegistryLocationW = (void *)GetPersistedRegistryLocationW(
                                         **a1,
                                         *a1[1],
                                         StackCookie,
                                         2 * HIDWORD(StackCookie),
                                         v7);
  if ( PersistedRegistryLocationW && PersistedRegistryLocationW != (void *)234 )
    return wil::details::in1diag3::Return_Win32(
             (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
             PersistedRegistryLocationW,
             v6,
             v7[0],
             (unsigned int)v7[1]);
  *a4 = (unsigned int)v7[0] >> 1;
  return 0;
}
