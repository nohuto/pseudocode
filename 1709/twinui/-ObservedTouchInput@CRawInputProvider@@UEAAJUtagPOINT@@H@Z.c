/*
 * XREFs of ?ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z @ 0x1803948E0
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_878ff018db01015d54dded09d3bd70ea___ @ 0x180394610 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180394610.c)
 */

__int64 __fastcall CRawInputProvider::ObservedTouchInput(CRawInputProvider *this, tagPOINT ptTouch, int fPointerDown)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  CImmersiveShellComponent::ISC_SERVICE *v8; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-20h] BYREF
  CRawInputProvider::_ForEachListener::__l2::<lambda_878ff018db01015d54dded09d3bd70ea> plambda; // [rsp+30h] [rbp-10h] BYREF
  LONG v12; // [rsp+60h] [rbp+20h] BYREF
  tagPOINT v13; // [rsp+68h] [rbp+28h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF

  v14 = fPointerDown;
  v13 = ptTouch;
  v10[0] = &v13;
  v10[1] = &v14;
  MessageTime = GetMessageTime();
  v5 = this->_rgPublish._parrayT == 0LL;
  v12 = MessageTime;
  plambda.dwMessage = (unsigned int *)&v12;
  plambda.callback = (const CRawInputProvider::ObservedTouchInput::__l2::<lambda_fbd178617b55e88129b2a3f57d06e6a5> *)v10;
  v6 = 1;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= HIDWORD(this->_rgPublish._parray) )
        break;
      v8 = &this->_rgPublish._parrayT[v7];
      if ( v8->guidService.Data1 == 1 )
        v6 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_878ff018db01015d54dded09d3bd70ea___(
               &plambda,
               (Microsoft::WRL::ComPtr<IImmersiveRawInputTouchNotification> *)&v8->guidService.Data2,
               (CRawInputProvider::RawInputRegistrationInfo *)v8->guidService.Data4);
      ++v7;
    }
    while ( v6 );
  }
  return 0LL;
}
