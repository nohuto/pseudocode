/*
 * XREFs of ReadUsb2CfgFlag @ 0x1C0020DA0
 * Callers:
 *     USBPORT_FlushRhCallbacks @ 0x1C0020C30 (USBPORT_FlushRhCallbacks.c)
 *     ReadUsb2CfgFlag @ 0x1C0020DA0 (ReadUsb2CfgFlag.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C00096AC (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C000A314 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     ReadUsb2CfgFlag @ 0x1C0020DA0 (ReadUsb2CfgFlag.c)
 *     MPf_ReadCfgFlag @ 0x1C0020FB8 (MPf_ReadCfgFlag.c)
 *     USBPORT_FindUSB2Controller @ 0x1C003F0A0 (USBPORT_FindUSB2Controller.c)
 */

__int64 __fastcall ReadUsb2CfgFlag(__int64 a1)
{
  ULONG_PTR v1; // rdi
  unsigned int CfgFlag; // esi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  KIRQL v10; // r14
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  ULONG_PTR v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  void *USB2Controller; // rdi
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  CfgFlag = 0;
  if ( *(_QWORD *)(v1 + 40) )
  {
    v4 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v4 = 826688370;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = a1;
    v1 = *(_QWORD *)(a1 + 64);
  }
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = *(int *)(v1 + 64);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v7 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v7 = 843465586;
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 16) = v6;
      *(_QWORD *)(v7 + 24) = a1;
    }
    if ( (_DWORD)v6 == 1 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v9 = 860242802;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = a1;
      }
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
      if ( (*(_DWORD *)(v1 + 1332) & 2) == 0 )
        CfgFlag = MPf_ReadCfgFlag(v1);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v10);
      v11 = *(_QWORD *)(a1 + 64);
      v12 = CfgFlag;
      if ( *(_QWORD *)(v11 + 40) )
      {
        v13 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v13 = 877020018;
        *(_QWORD *)(v13 + 8) = CfgFlag;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = a1;
      }
      v14 = (_QWORD *)USBPORT_RefRootHubPdo(a1, 8u);
      v15 = v14;
      if ( CfgFlag )
      {
        if ( v14 )
        {
          v16 = v14[8];
          USBPORT_AssertSig(v16, *(_DWORD *)v16, 0x4F445052u);
          v17 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v17 + 40) )
          {
            v18 = *(_QWORD *)(v17 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
            *(_DWORD *)v18 = 893797234;
            *(_QWORD *)(v18 + 8) = v12;
            *(_QWORD *)(v18 + 16) = v15;
            *(_QWORD *)(v18 + 24) = a1;
          }
          USBPORT_DerefRootHubPdo(a1, v15, 8);
          return *(unsigned int *)(v16 + 1112);
        }
      }
      else if ( v14 )
      {
        USBPORT_DerefRootHubPdo(a1, v14, 8);
      }
      v20 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 910574450;
        *(_QWORD *)(v21 + 8) = CfgFlag;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = a1;
      }
    }
    CfgFlag = 0;
  }
  else if ( (*(_DWORD *)(v1 + 1328) & 0x100) != 0 )
  {
    USB2Controller = (void *)USBPORT_FindUSB2Controller(a1);
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 927351666;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = USB2Controller;
    }
    if ( USB2Controller )
    {
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 1866875762;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = USB2Controller;
        *(_QWORD *)(v26 + 24) = a1;
      }
      CfgFlag = ReadUsb2CfgFlag(USB2Controller);
      ObfDereferenceObject(USB2Controller);
    }
  }
  v27 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v27 + 40) )
  {
    v28 = *(_QWORD *)(v27 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v28 = 2017870706;
    *(_QWORD *)(v28 + 8) = CfgFlag;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = a1;
  }
  return CfgFlag;
}
