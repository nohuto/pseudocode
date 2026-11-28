/*
 * XREFs of ?get_BoundingRectangle@ExternalStringFeedbackItem@@UEAAJPEAI000@Z @ 0x180227700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExternalStringFeedbackItem::get_BoundingRectangle(
        ExternalStringFeedbackItem *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  float v11[4]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = (*(__int64 (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 6) + 48LL))(*((_QWORD *)this + 6), v11);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *a2 = (int)v11[0];
    *a3 = (int)v11[1];
    *a4 = (int)v11[2];
    *a5 = (int)v11[3];
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
