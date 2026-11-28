/*
 * XREFs of ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x18018C760
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180061AF4 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x18018DCEC (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 */

__int64 __fastcall CAddAppointmentOperation::ReportCompleted(CAddAppointmentOperation *this, HSTRING__ *itemId)
{
  int v3; // ebx
  PCWSTR StringRawBuffer; // rax
  HSTRING__ *other; // [rsp+38h] [rbp+10h] BYREF

  other = itemId;
  if ( WindowsIsStringEmpty(itemId) )
  {
    v3 = -2147024809;
    OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
  }
  else
  {
    v3 = Windows::Internal::String::Initialize(&this->_strItemIdResult, &other);
    if ( v3 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(this->_strSourcePackageFamilyName._hstring, 0LL);
      WinSqmSetString(0LL, 11613LL, StringRawBuffer);
      WinSqmSetDWORD(0LL, 11615LL, 0LL);
      return (unsigned int)CReplaceAppointmentOperation::_CompleteAction((CReplaceAppointmentOperation *)this);
    }
  }
  return (unsigned int)v3;
}
