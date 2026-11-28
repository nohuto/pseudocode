/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x1C0102F20
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0101D48 (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C0089650 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C0103B08 (OlmTryToEnableRscOnInterface.c)
 */

void __fastcall OlmQuerySetRscCapabilities(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int InterfacePropertyAf; // r14d
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  KIRQL v19; // al
  __int64 v20; // r8
  __int64 v21; // r9
  KIRQL v22; // si
  int v23; // edx
  __int64 v24; // rdx
  int v25[4]; // [rsp+50h] [rbp-108h] BYREF
  _OWORD v26[12]; // [rsp+60h] [rbp-F8h] BYREF

  memset(v26, 0, 0xBCuLL);
  v25[0] = 188;
  if ( a4 )
  {
    v9 = *(_OWORD *)(a4 + 16);
    v26[0] = *(_OWORD *)a4;
    v10 = *(_OWORD *)(a4 + 32);
    v26[1] = v9;
    v11 = *(_OWORD *)(a4 + 48);
    v26[2] = v10;
    v12 = *(_OWORD *)(a4 + 64);
    v26[3] = v11;
    v13 = *(_OWORD *)(a4 + 80);
    v26[4] = v12;
    v14 = *(_OWORD *)(a4 + 96);
    v26[5] = v13;
    v15 = *(_OWORD *)(a4 + 128);
    v26[6] = v14;
    v16 = *(_QWORD *)(a4 + 176);
    InterfacePropertyAf = 0;
    v26[7] = *(_OWORD *)(a4 + 112);
    v17 = *(_OWORD *)(a4 + 144);
    v26[8] = v15;
    v18 = *(_OWORD *)(a4 + 160);
    v26[9] = v17;
    v26[10] = v18;
    *(_QWORD *)&v26[11] = v16;
    DWORD2(v26[11]) = *(_DWORD *)(a4 + 184);
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v26, v25);
  }
  v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  *(_DWORD *)(a1 + 224) = 0;
  v22 = v19;
  *(_DWORD *)(a1 + 220) = 0;
  v23 = *(_DWORD *)(a1 + 168);
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 168) = v23 | 8;
LABEL_12:
    *(_DWORD *)(a1 + 220) = 8;
    *(_DWORD *)(a1 + 224) = 8;
LABEL_13:
    *(_DWORD *)(a1 + 308) &= 0xFFF3FFFF;
    goto LABEL_14;
  }
  v24 = v23 & 0xFFFFFFF7;
  *(_DWORD *)(a1 + 168) = v24;
  if ( WORD1(v26[0]) < 0x9Cu || BYTE1(v26[0]) < 3u )
    goto LABEL_12;
  *(_WORD *)(a1 + 304) = v26[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v19);
    KfdRegisterRscIncompatCalloutNotify(a1, OlmNotifyRscIncompatibleCallout);
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( (int)OlmTryToEnableRscOnInterface(a1, v24, v20, v21) < 0 )
    goto LABEL_13;
LABEL_14:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_INTERFACE_RSC_STATE_CHANGE,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 164),
      (*(_DWORD *)(a1 + 308) & 0x40000) != 0,
      *(_DWORD *)(a1 + 220),
      (*(_DWORD *)(a1 + 308) & 0x80000) != 0,
      *(_DWORD *)(a1 + 224),
      0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v22);
}
