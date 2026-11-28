/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x1C00CF6B4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00CED28 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00CF2DC (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C00B078C (InetQueryInterfacePropertyAf.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00CF844 (OlmTryToEnableRscOnInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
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
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  int v25[4]; // [rsp+50h] [rbp-108h] BYREF
  _OWORD v26[12]; // [rsp+60h] [rbp-F8h] BYREF

  memset(v26, 0, 0xBCuLL);
  v25[0] = 188;
  if ( a4 )
  {
    v15 = *(_OWORD *)(a4 + 16);
    v26[0] = *(_OWORD *)a4;
    v16 = *(_OWORD *)(a4 + 32);
    v26[1] = v15;
    v17 = *(_OWORD *)(a4 + 48);
    v26[2] = v16;
    v18 = *(_OWORD *)(a4 + 64);
    v26[3] = v17;
    v19 = *(_OWORD *)(a4 + 80);
    v26[4] = v18;
    v20 = *(_OWORD *)(a4 + 96);
    v26[5] = v19;
    v21 = *(_OWORD *)(a4 + 128);
    v26[6] = v20;
    v22 = *(_QWORD *)(a4 + 176);
    InterfacePropertyAf = 0;
    v26[7] = *(_OWORD *)(a4 + 112);
    v23 = *(_OWORD *)(a4 + 144);
    v26[8] = v21;
    v24 = *(_OWORD *)(a4 + 160);
    v26[9] = v23;
    v26[10] = v24;
    *(_QWORD *)&v26[11] = v22;
    DWORD2(v26[11]) = *(_DWORD *)(a4 + 184);
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v26, v25);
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
  if ( WORD1(v26[0]) < 0x9Cu || BYTE1(v26[0]) < 3u )
    goto LABEL_11;
  *(_WORD *)(a1 + 212) = v26[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
    KfdRegisterRscIncompatCalloutNotify(a1, OlmNotifyRscIncompatibleCallout);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( (int)OlmTryToEnableRscOnInterface(a1, v14, v10, v11) < 0 )
    goto LABEL_12;
LABEL_13:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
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
