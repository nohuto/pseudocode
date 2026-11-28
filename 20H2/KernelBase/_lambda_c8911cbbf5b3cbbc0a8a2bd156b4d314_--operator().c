/*
 * XREFs of _lambda_c8911cbbf5b3cbbc0a8a2bd156b4d314_::operator() @ 0x180102234
 * Callers:
 *     PublishStateChangeNotification @ 0x180102D20 (PublishStateChangeNotification.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_c8911cbbf5b3cbbc0a8a2bd156b4d314_::operator()(WNF_STATE_NAME ***a1)
{
  WNF_STATE_NAME *v1; // rbx
  unsigned int v2; // ebx
  NTSTATUS v4; // eax
  char *v5; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x437,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return v2;
  }
  v4 = RtlPublishWnfStateData(v1[2], 0LL, 0LL, 0, 0LL);
  if ( v4 >= 0 )
  {
    v2 = 0;
  }
  else
  {
    LODWORD(v5) = v1[2].Data[0];
    v2 = wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0xF1,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)(unsigned int)v4,
           (int)"RtlPublishWnfStateData %lu:%lu",
           v5,
           v1[2].Data[1]);
  }
  if ( (v2 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x439,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      (int)"Publish",
      v5);
    return v2;
  }
  return 0LL;
}
