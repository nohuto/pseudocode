/*
 * XREFs of FlpEnableWakeup @ 0x1C01940C4
 * Callers:
 *     FlSetInterface @ 0x1C0080AB0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008028C (FlpDereferenceWolProviderInterface.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0192DE8 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01930D0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C01932AC (FlpAddWolForTcpSyn.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+20h] [rbp-28h]
  size_t Size; // [rsp+30h] [rbp-18h]
  size_t Sizea; // [rsp+30h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 216);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) != 9 )
    {
      v5 = FlpAddWolForTcpSyn(a1, v3, v4);
      if ( v5 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v12 = v5;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x26u,
          (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          *(_DWORD *)(a1 + 936),
          v12);
      }
    }
    if ( (*(_DWORD *)(a1 + 712) & 1) != 0 && (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 )
    {
      LOBYTE(v4) = 1;
      LODWORD(Size) = 50;
      v6 = FlpAddLocalPortWolPattern(a1, 6LL, v4, 0, 2, L"TCP PortCoalescedPattern", Size, (_DWORD *)(a1 + 824));
      if ( v6 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v13) = v6;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x27u,
          (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          *(_DWORD *)(a1 + 936),
          v13);
      }
      LOBYTE(v7) = 1;
      LODWORD(Sizea) = 50;
      v8 = FlpAddLocalPortWolPattern(a1, 17LL, v7, 0, 2, L"UDP PortCoalescedPattern", Sizea, (_DWORD *)(a1 + 828));
      if ( v8 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v11) = v8;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x28u,
          (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          *(_DWORD *)(a1 + 936),
          v11);
      }
    }
    v9 = FlpAddUnicastEthernetWakeEmulation(a1);
    if ( v9 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v11) = v9;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x29u,
        (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
        *(_DWORD *)(a1 + 936),
        v11);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
