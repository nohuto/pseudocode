/*
 * XREFs of ?get_ProcessId@ExternalStringFeedbackItem@@UEAAJPEAK@Z @ 0x180227BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExternalStringFeedbackItem::get_ProcessId(ExternalStringFeedbackItem *this, unsigned int *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 6) + 88LL))(*((_QWORD *)this + 6), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
