/*
 * XREFs of ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x1803590D0
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18006424C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
        CApplicationPreLaunch *this,
        void *pSid)
{
  unsigned int v2; // ebx
  CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch::__l2::<unnamed_type_capability> *p_capability; // rsi
  unsigned int v4; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch::__l2::<unnamed_type_capability> capability; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  p_capability = &capability;
  v4 = 0;
  do
  {
    p_capability->ridsArray[0] = *GetSidSubAuthority(pSid, ++v4);
    p_capability = (CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch::__l2::<unnamed_type_capability> *)((char *)p_capability + 4);
  }
  while ( v4 < 4 );
  v6 = *(_QWORD *)capability.ridsArray - *(_QWORD *)&MicrophoneCapabilityGUID.Data1;
  if ( *(_QWORD *)capability.ridsArray == *(_QWORD *)&MicrophoneCapabilityGUID.Data1 )
    v6 = *(_QWORD *)capability.capabilityGuid.Data4 - *(_QWORD *)MicrophoneCapabilityGUID.Data4;
  if ( v6 )
  {
    v7 = *(_QWORD *)capability.ridsArray - *(_QWORD *)&WebCamCapabilityGUID.Data1;
    if ( *(_QWORD *)capability.ridsArray == *(_QWORD *)&WebCamCapabilityGUID.Data1 )
      v7 = *(_QWORD *)capability.capabilityGuid.Data4 - *(_QWORD *)WebCamCapabilityGUID.Data4;
    if ( v7 )
      return 1;
  }
  return v2;
}
