/*
 * XREFs of ?ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z @ 0x180362130
 * Callers:
 *     <none>
 * Callees:
 *     CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___ @ 0x180361CE8 (CRawInputProvider--_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___.c)
 */

__int64 __fastcall CRawInputProvider::ObservedTouchInput(CRawInputProvider *this, struct tagPOINT a2, int a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  struct tagPOINT v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  v4[0] = &v5;
  v4[1] = &v6;
  CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___((__int64)this - 96, (__int64)v4);
  return 0LL;
}
