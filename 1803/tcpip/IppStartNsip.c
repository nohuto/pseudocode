/*
 * XREFs of IppStartNsip @ 0x1C0144E90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartNsip(__int64 a1)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 17352), (PVOID)(a1 + 17352), (PHANDLE)(a1 + 17424));
  if ( v2 >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 8u);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v4 = v2;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x29u,
      (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
      *(const char **)(a1 + 8),
      v4);
  }
  return (unsigned int)v2;
}
