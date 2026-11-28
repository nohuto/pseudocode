/*
 * XREFs of ??$CallAndHandleErrorsWithReturnType@XV?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@AEAJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@$0A@@details@wil@@YAJAEBV?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@AEAJ$$QEAPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18002E244
 * Callers:
 *     _lambda_958b64e73ef0007de2fbd67998f7a966_::operator() @ 0x180033A78 (_lambda_958b64e73ef0007de2fbd67998f7a966_--operator().c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18002B3D4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType<void,wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>,long &,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *,0>(
        __int64 a1,
        int *a2,
        __int64 *a3)
{
  __int64 v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v8 = *a3;
    v7 = *a2;
    v3 = *(_QWORD *)(a1 + 112);
    if ( !v3 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
    (*(void (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, &v7, &v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E7,
                           (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           v4);
  }
  return result;
}
