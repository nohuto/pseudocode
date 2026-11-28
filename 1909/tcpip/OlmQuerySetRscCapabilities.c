/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x1C00C5BAC
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00C53F8 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00C584C (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C0092BBC (InetQueryInterfacePropertyAf.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00C5D3C (OlmTryToEnableRscOnInterface.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C0139924 (McTemplateK0qqqqqq.c)
 */

void __fastcall OlmQuerySetRscCapabilities(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int InterfacePropertyAf; // r14d
  KIRQL v9; // al
  __int64 v10; // r8
  __int64 v11; // r9
  KIRQL v12; // si
  int v13; // edx
  __int64 v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rax
  int v27[4]; // [rsp+50h] [rbp-128h] BYREF
  _OWORD v28[14]; // [rsp+60h] [rbp-118h] BYREF

  memset(v28, 0, 0xD8uLL);
  v27[0] = 216;
  if ( a4 )
  {
    v15 = *(_OWORD *)(a4 + 16);
    v28[0] = *(_OWORD *)a4;
    v16 = *(_OWORD *)(a4 + 32);
    v28[1] = v15;
    v17 = *(_OWORD *)(a4 + 48);
    v28[2] = v16;
    v18 = *(_OWORD *)(a4 + 64);
    v28[3] = v17;
    v19 = *(_OWORD *)(a4 + 80);
    v28[4] = v18;
    v20 = *(_OWORD *)(a4 + 96);
    v28[5] = v19;
    v21 = *(_OWORD *)(a4 + 128);
    v28[6] = v20;
    InterfacePropertyAf = 0;
    v28[7] = *(_OWORD *)(a4 + 112);
    v22 = *(_OWORD *)(a4 + 144);
    v28[8] = v21;
    v23 = *(_OWORD *)(a4 + 160);
    v28[9] = v22;
    v24 = *(_OWORD *)(a4 + 176);
    v28[10] = v23;
    v25 = *(_OWORD *)(a4 + 192);
    v26 = *(_QWORD *)(a4 + 208);
    v28[11] = v24;
    v28[12] = v25;
    *(_QWORD *)&v28[13] = v26;
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v28, v27);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  *(_DWORD *)(a1 + 152) = 0;
  v12 = v9;
  *(_DWORD *)(a1 + 148) = 0;
  v13 = *(_DWORD *)(a1 + 104);
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 104) = v13 | 1;
LABEL_11:
    *(_DWORD *)(a1 + 148) = 8;
    *(_DWORD *)(a1 + 152) = 8;
LABEL_12:
    *(_DWORD *)(a1 + 216) &= 0xFFFFFE7F;
    goto LABEL_13;
  }
  v14 = v13 & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 104) = v14;
  if ( WORD1(v28[0]) < 0x9Cu || BYTE1(v28[0]) < 3u )
    goto LABEL_11;
  *(_WORD *)(a1 + 212) = v28[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
    KfdRegisterRscIncompatCalloutNotify(a1, OlmNotifyRscIncompatibleCallout);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( (int)OlmTryToEnableRscOnInterface(a1, v14, v10, v11) < 0 )
    goto LABEL_12;
LABEL_13:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 100),
      (*(_DWORD *)(a1 + 216) & 0x80) != 0,
      *(_DWORD *)(a1 + 148),
      BYTE1(*(_DWORD *)(a1 + 216)) & 1,
      *(_DWORD *)(a1 + 152),
      0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v12);
}
