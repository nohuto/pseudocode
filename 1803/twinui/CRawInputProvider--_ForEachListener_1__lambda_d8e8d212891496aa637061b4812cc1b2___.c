/*
 * XREFs of CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x1800132CC
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18001331C (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_ @ 0x180011208 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180011208.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___(
        __int64 a1,
        __int64 a2)
{
  CEdgeUiInput *v3; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG MessageTime; // [rsp+40h] [rbp+8h] BYREF

  v5[1] = a2;
  MessageTime = GetMessageTime();
  v5[0] = &MessageTime;
  return CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_(
           a1 + 144,
           v3,
           (__int64)v5);
}
