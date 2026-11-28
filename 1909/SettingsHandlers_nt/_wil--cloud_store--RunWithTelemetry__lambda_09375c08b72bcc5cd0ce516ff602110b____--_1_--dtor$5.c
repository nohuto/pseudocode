/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____::_1_::dtor$5 @ 0x18005DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x180137F84 (--1-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 4;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    return wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
