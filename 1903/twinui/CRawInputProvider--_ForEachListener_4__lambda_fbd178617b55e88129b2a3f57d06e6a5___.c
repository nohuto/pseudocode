/*
 * XREFs of CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___ @ 0x180362B88
 * Callers:
 *     ?ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z @ 0x180362FD0 (-ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_b909dc06e83e380acd6d53b3cf5abc0e___ @ 0x180362D3C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180362D3C.c)
 */

void __fastcall CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___(
        const CRawInputProvider::ObservedTouchInput::__l2::<lambda_fbd178617b55e88129b2a3f57d06e6a5> *callback,
        const CRawInputProvider::ObservedTouchInput::__l2::<lambda_fbd178617b55e88129b2a3f57d06e6a5> *a2)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  tagPOINT *v8; // rdx
  CRawInputProvider::_ForEachListener::__l2::<lambda_b909dc06e83e380acd6d53b3cf5abc0e> plambda; // [rsp+20h] [rbp-18h] BYREF
  unsigned int dwMessage; // [rsp+40h] [rbp+8h] BYREF

  MessageTime = GetMessageTime();
  v5 = callback[10].ptTouch == 0LL;
  dwMessage = MessageTime;
  plambda.dwMessage = &dwMessage;
  v6 = 1;
  plambda.callback = a2;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= HIDWORD(callback[9].ptTouch) )
        break;
      v8 = &callback[10].ptTouch[4 * v7];
      if ( v8->x == 1 )
        v6 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_b909dc06e83e380acd6d53b3cf5abc0e___(
               &plambda,
               (const unsigned int *)&v8->y,
               (CRawInputProvider::RawInputRegistrationInfo *)&v8[1]);
      ++v7;
    }
    while ( v6 );
  }
}
