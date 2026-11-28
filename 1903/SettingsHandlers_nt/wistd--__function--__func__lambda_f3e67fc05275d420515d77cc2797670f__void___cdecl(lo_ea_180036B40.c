/*
 * XREFs of wistd::__function::__func__lambda_f3e67fc05275d420515d77cc2797670f__void___cdecl(long_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_____)_::__move @ 0x180036B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_f3e67fc05275d420515d77cc2797670f__void___cdecl_long_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_______::__move(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  *a2 = off_180233FE8;
  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  a2[1] = v2;
  result = *(_QWORD *)(a1 + 16);
  a2[2] = result;
  return result;
}
