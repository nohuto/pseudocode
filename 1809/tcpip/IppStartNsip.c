/*
 * XREFs of IppStartNsip @ 0x1C00E19D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 */

__int64 __fastcall IppStartNsip(__int64 a1)
{
  NTSTATUS v2; // edi

  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 19432), (PVOID)(a1 + 19432), (PHANDLE)(a1 + 19504));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        38,
        (unsigned int)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
        *(_QWORD *)(a1 + 8),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 8u);
  }
  return (unsigned int)v2;
}
