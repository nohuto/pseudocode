/*
 * XREFs of CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___ @ 0x180005D78
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180005B38 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_c954a3c67caab3e1366b61893b510f9e___ @ 0x180008694 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180008694.c)
 */

void __fastcall CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___(
        const CRawInputProvider::_OnRawMouseInput::__l13::<lambda_286db9ed7f65414604e7d3489e2e6180> *callback,
        const CRawInputProvider::_OnRawMouseInput::__l13::<lambda_286db9ed7f65414604e7d3489e2e6180> *a2)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  int *v8; // rdx
  CRawInputProvider::_ForEachListener::__l2::<lambda_c954a3c67caab3e1366b61893b510f9e> plambda; // [rsp+20h] [rbp-18h] BYREF
  unsigned int dwMessage; // [rsp+40h] [rbp+8h] BYREF

  MessageTime = GetMessageTime();
  v5 = callback[6].i == 0LL;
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
      v8 = &callback[6].i[8 * v7];
      if ( *v8 == 1 )
        v6 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_c954a3c67caab3e1366b61893b510f9e___(
               &plambda,
               (const unsigned int *)v8 + 1,
               (CRawInputProvider::RawInputRegistrationInfo *)(v8 + 2));
      ++v7;
    }
    while ( v6 );
  }
}
