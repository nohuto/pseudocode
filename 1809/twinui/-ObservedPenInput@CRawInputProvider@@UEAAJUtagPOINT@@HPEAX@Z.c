/*
 * XREFs of ?ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1803411D0
 * Callers:
 *     <none>
 * Callees:
 *     CRawInputProvider::_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___ @ 0x180340E6C (CRawInputProvider--_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___.c)
 */

__int64 __fastcall CRawInputProvider::ObservedPenInput(CRawInputProvider *this, struct tagPOINT a2, int a3, void *a4)
{
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF
  void *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  v7 = a3;
  v6 = a2;
  v5[0] = &v6;
  v5[1] = &v7;
  v5[2] = &v8;
  CRawInputProvider::_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___((__int64)this - 104, (__int64)v5);
  return 0LL;
}
