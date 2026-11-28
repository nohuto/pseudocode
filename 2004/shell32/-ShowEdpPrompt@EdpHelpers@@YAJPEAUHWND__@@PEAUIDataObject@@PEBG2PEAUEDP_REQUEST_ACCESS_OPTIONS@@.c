/*
 * XREFs of ?ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@PEAW4EDP_POLICY_RESULT@@@Z @ 0x1801F0D34
 * Callers:
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801E6648 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall EdpHelpers::ShowEdpPrompt(
        EdpHelpers *this,
        HWND a2,
        struct IDataObject *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct EDP_REQUEST_ACCESS_OPTIONS *a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9[0] = a2;
  v9[1] = a4;
  v6 = EdpRequestAccess(this, a3, 0LL, _lambda_681f8653367f5ae6b0721e050972123b_::_lambda_invoker_cdecl_, v9, a5, a6);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x120,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
    (const char *)(unsigned int)v6);
  return v7;
}
