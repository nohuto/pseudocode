/*
 * XREFs of ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1800CCFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180054DA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1800CC030 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1800CE534 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::ReportCompleted(HSTRING *this, HSTRING string)
{
  int v3; // ebx
  PCWSTR StringRawBuffer; // rax
  HSTRING v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = string;
  if ( WindowsIsStringEmpty(string) )
  {
    v3 = -2147024809;
    OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
  }
  else
  {
    v3 = Windows::Internal::String::Initialize(this + 10, &v6);
    if ( v3 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(this[12], 0LL);
      WinSqmSetString(0LL, 11613LL, StringRawBuffer);
      WinSqmSetDWORD(0LL, 11706LL, 0LL);
      return (unsigned int)CReplaceAppointmentOperation::_CompleteAction((CReplaceAppointmentOperation *)this);
    }
  }
  return (unsigned int)v3;
}
