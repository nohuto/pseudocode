/*
 * XREFs of ?HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AEAAJPEAU_SID_AND_ATTRIBUTES@@KPEAH@Z @ 0x180358FF8
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18006424C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationPreLaunch::HasBackgroundMediaPlaybackCapability(
        CApplicationPreLaunch *this,
        _SID_AND_ATTRIBUTES *pCapabilities,
        unsigned int cCapabilities,
        int *pHasCapability)
{
  NTSTATUS v7; // eax
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  _UNICODE_STRING capabilityString; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int8 capabilitySidBuffer[68]; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int8 capabilityGroupSidBuffer[68]; // [rsp+80h] [rbp-78h] BYREF

  RtlInitUnicodeString(&capabilityString, L"backgroundMediaPlayback");
  v7 = RtlDeriveCapabilitySidsFromName(&capabilityString, capabilityGroupSidBuffer, capabilitySidBuffer);
  v8 = v7 | 0x10000000;
  if ( v7 >= 0 )
  {
    *pHasCapability = 0;
    v9 = 0;
    if ( cCapabilities )
    {
      while ( !EqualSid(pCapabilities->Sid, capabilitySidBuffer) )
      {
        ++v9;
        ++pCapabilities;
        if ( v9 >= cCapabilities )
          return v8;
      }
      *pHasCapability = 1;
    }
  }
  return v8;
}
