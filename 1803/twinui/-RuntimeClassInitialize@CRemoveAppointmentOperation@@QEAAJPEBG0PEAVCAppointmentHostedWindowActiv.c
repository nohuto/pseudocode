/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1800CD3F4
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1800C6530 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_1800C6530.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1800C8928 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::RuntimeClassInitialize(
        CRemoveAppointmentOperation *this,
        const WCHAR *a2,
        const WCHAR *a3,
        struct CAppointmentHostedWindowActivationInfo *a4)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((__int64 *)this + 8, (__int64)a4);
  if ( a2 )
    result = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 9, a2);
  else
    result = 2147500035LL;
  if ( (int)result >= 0 )
  {
    if ( a3 )
      return Windows::Internal::String::_InitializeHelper((HSTRING *)this + 10, a3);
    else
      return 2147500035LL;
  }
  return result;
}
