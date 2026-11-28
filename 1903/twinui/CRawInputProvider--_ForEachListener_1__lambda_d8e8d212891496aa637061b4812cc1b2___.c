/*
 * XREFs of CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x180005CE8
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180005B38 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___ @ 0x180008718 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180008718.c)
 */

void __fastcall CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___(
        const CRawInputProvider::_OnRawMouseInput::__l5::<lambda_d8e8d212891496aa637061b4812cc1b2> *callback,
        const CRawInputProvider::_OnRawMouseInput::__l5::<lambda_d8e8d212891496aa637061b4812cc1b2> *a2)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  tagPOINT *v8; // rdx
  CRawInputProvider::_ForEachListener::__l2::<lambda_61e934c882cc9b5fd00ad3dad8865c85> plambda; // [rsp+20h] [rbp-18h] BYREF
  unsigned int dwMessage; // [rsp+40h] [rbp+8h] BYREF

  MessageTime = GetMessageTime();
  v5 = callback[6].ptMovement == 0LL;
  dwMessage = MessageTime;
  plambda.dwMessage = &dwMessage;
  v6 = 1;
  plambda.callback = a2;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= HIDWORD(callback[6].ptMouse) )
        break;
      v8 = &callback[6].ptMovement[4 * v7];
      if ( v8->x == 1 )
        v6 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___(
               &plambda,
               (const unsigned int *)&v8->y,
               (CRawInputProvider::RawInputRegistrationInfo *)&v8[1]);
      ++v7;
    }
    while ( v6 );
  }
}
