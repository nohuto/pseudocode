/*
 * XREFs of ?GetCount@?$AgileObjectArray@VStringFeedbackItem@Feedback@Internal@Windows@@VExternalStringFeedbackItem@@@@UEAAJPEAI@Z @ 0x180227500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem,ExternalStringFeedbackItem>::GetCount(
        __int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48));
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
