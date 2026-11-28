/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x1C00FC69C
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00FBB50 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00FBF84 (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C009304C (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00FCC48 (OlmTryToEnableRscOnInterface.c)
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
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  KIRQL v21; // al
  KIRQL v22; // si
  int v23; // edx
  int v24[4]; // [rsp+50h] [rbp-128h] BYREF
  _OWORD v25[14]; // [rsp+60h] [rbp-118h] BYREF

  memset(v25, 0, 0xD8uLL);
  v24[0] = 216;
  if ( a4 )
  {
    v9 = *(_OWORD *)(a4 + 16);
    v25[0] = *(_OWORD *)a4;
    v10 = *(_OWORD *)(a4 + 32);
    v25[1] = v9;
    v11 = *(_OWORD *)(a4 + 48);
    v25[2] = v10;
    v12 = *(_OWORD *)(a4 + 64);
    v25[3] = v11;
    v13 = *(_OWORD *)(a4 + 80);
    v25[4] = v12;
    v14 = *(_OWORD *)(a4 + 96);
    v25[5] = v13;
    v15 = *(_OWORD *)(a4 + 128);
    v25[6] = v14;
    InterfacePropertyAf = 0;
    v25[7] = *(_OWORD *)(a4 + 112);
    v16 = *(_OWORD *)(a4 + 144);
    v25[8] = v15;
    v17 = *(_OWORD *)(a4 + 160);
    v25[9] = v16;
    v18 = *(_OWORD *)(a4 + 176);
    v25[10] = v17;
    v19 = *(_OWORD *)(a4 + 192);
    v20 = *(_QWORD *)(a4 + 208);
    v25[11] = v18;
    v25[12] = v19;
    *(_QWORD *)&v25[13] = v20;
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v25, v24);
  }
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  *(_DWORD *)(a1 + 152) = 0;
  v22 = v21;
  *(_DWORD *)(a1 + 148) = 0;
  v23 = *(_DWORD *)(a1 + 104);
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 104) = v23 | 1;
LABEL_6:
    *(_DWORD *)(a1 + 148) = 8;
    *(_DWORD *)(a1 + 152) = 8;
LABEL_7:
    *(_DWORD *)(a1 + 216) &= 0xFFFFFE7F;
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 104) = v23 & 0xFFFFFFFE;
  if ( WORD1(v25[0]) < 0x9Cu || BYTE1(v25[0]) < 3u )
    goto LABEL_6;
  *(_WORD *)(a1 + 212) = v25[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v21);
    KfdRegisterRscIncompatCalloutNotify(a1, OlmNotifyRscIncompatibleCallout);
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( (int)OlmTryToEnableRscOnInterface(a1) < 0 )
    goto LABEL_7;
LABEL_8:
  if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x40) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_INTERFACE_RSC_STATE_CHANGE,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 100),
      (*(_DWORD *)(a1 + 216) & 0x80) != 0,
      *(_DWORD *)(a1 + 148),
      BYTE1(*(_DWORD *)(a1 + 216)) & 1,
      *(_DWORD *)(a1 + 152),
      0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v22);
}
