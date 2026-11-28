/*
 * XREFs of CRawInputProvider::_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___ @ 0x180362C18
 * Callers:
 *     ?ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180362F80 (-ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___ @ 0x180362CA8 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180362CA8.c)
 */

void __fastcall CRawInputProvider::_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___(
        const CRawInputProvider::ObservedPenInput::__l2::<lambda_f58a8a3d6c28c0ff783a77b3c8a40877> *callback,
        const CRawInputProvider::ObservedPenInput::__l2::<lambda_f58a8a3d6c28c0ff783a77b3c8a40877> *a2)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  void **v8; // rdx
  CRawInputProvider::_ForEachListener::__l2::<lambda_04f0e8a607bea11a238f2563b18e607e> plambda; // [rsp+20h] [rbp-18h] BYREF
  unsigned int dwMessage; // [rsp+40h] [rbp+8h] BYREF

  MessageTime = GetMessageTime();
  v5 = callback[6].hDevice == 0LL;
  dwMessage = MessageTime;
  plambda.dwMessage = &dwMessage;
  v6 = 1;
  plambda.callback = a2;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= HIDWORD(callback[6].ptPen) )
        break;
      v8 = &callback[6].hDevice[4 * v7];
      if ( *(_DWORD *)v8 == 1 )
        v6 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___(
               &plambda,
               (const unsigned int *)v8 + 1,
               (CRawInputProvider::RawInputRegistrationInfo *)(v8 + 1));
      ++v7;
    }
    while ( v6 );
  }
}
