/*
 * XREFs of ?StartCapture@StringFeedbackEngineExternal@@UEAAXPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x180221070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180220318 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineExternal::StartCapture(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  __int64 v7; // rdi
  __int64 v8; // r8
  PVOID Reserved1; // r9
  __int64 v10; // rdx
  int v11; // eax
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7 = *(_QWORD *)(a1 + 8);
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, a3, v8)[1].Reserved.Reserved1;
  if ( a4 )
  {
    if ( a4 == 1 )
      v10 = 2LL;
    else
      v10 = 0LL;
  }
  else
  {
    v10 = 1LL;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, PVOID))(*(_QWORD *)v7 + 48LL))(v7, v10, a2, Reserved1);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v11);
}
