/*
 * XREFs of ?get_ResourceMetadata@ExternalStringFeedbackItem@@UEAAJPEAPEAG@Z @ 0x180227E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     BStrFromHString @ 0x1802271F0 (BStrFromHString.c)
 */

__int64 __fastcall ExternalStringFeedbackItem::get_ResourceMetadata(ExternalStringFeedbackItem *this, BSTR *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v2 + 128LL))(v2, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = BStrFromHString(string, a2);
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_6;
    v6 = 193LL;
  }
  else
  {
    v6 = 192LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
    (const char *)(unsigned int)v4);
LABEL_6:
  if ( string )
    WindowsDeleteString(string);
  return v5;
}
