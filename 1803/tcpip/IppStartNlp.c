/*
 * XREFs of IppStartNlp @ 0x1C01667E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     IppInitializeLockedList @ 0x1C0144A30 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartNlp(__int64 a1)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList(a1 + 464);
  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 376), (PVOID)(a1 + 376), (PHANDLE)(a1 + 448));
  if ( v2 >= 0 )
  {
    _InterlockedAdd(&IpngpReferenceCount, 1u);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 1u);
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v4 = v2;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_ecebb43e56483bceb0f48381ff880853_Traceguids,
        *(const char **)(a1 + 8),
        v4);
    }
    return (unsigned int)v2;
  }
}
