/*
 * XREFs of ?StartCapture@StringFeedbackEngineExternal@@UEAAXPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x1802381C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1802376D8 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineExternal::StartCapture(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, __int64, PVOID); // rbp
  __int64 v9; // r8
  PVOID Reserved1; // r9
  __int64 v11; // rdx
  int v12; // eax
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, PVOID))(*(_QWORD *)v7 + 48LL);
  v9 = -1LL;
  do
    ++v9;
  while ( a3[v9] );
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, a3, v9)[1].Reserved.Reserved1;
  if ( a4 )
  {
    if ( a4 == 1 )
      v11 = 2LL;
    else
      v11 = 0LL;
  }
  else
  {
    v11 = 1LL;
  }
  v12 = v8(v7, v11, a2, Reserved1);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v12);
}
