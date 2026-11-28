/*
 * XREFs of PmIoctlRedirect @ 0x1C001C834
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmIoctlDsm @ 0x1C001C730 (PmIoctlDsm.c)
 * Callees:
 *     PmIsOverlap @ 0x1C000583C (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000DE48 (PmRedirectRequest.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1C0024578 (PmIoctlDsmQuerySectorWrite.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0024E4C (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00250BC (PmIoctlPassThroughQuerySectorWriteScsi.c)
 */

__int64 __fastcall PmIoctlRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // edi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+70h] [rbp+20h] BYREF
  LARGE_INTEGER v18; // [rsp+78h] [rbp+28h] BYREF
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v19 = 0LL;
  LOBYTE(a2) = 0;
  v18.QuadPart = 0LL;
  LOBYTE(v17) = 0;
  if ( (*(_BYTE *)(v4 + 2) & 0x10) != 0 || *(_DWORD *)(v2 + 632) != 1 )
    goto LABEL_2;
  v7 = *(_DWORD *)(v4 + 24) - 315396;
  if ( !v7 || (v8 = v7 - 16) == 0 )
  {
    LOBYTE(a2) = 1;
    goto LABEL_15;
  }
  v9 = v8 - 24;
  if ( !v9 || (v10 = v9 - 4) == 0 )
  {
    v13 = PmIoctlPassThroughQuerySectorWriteAta(v3, &v17, &v19, &v18);
    goto LABEL_16;
  }
  v11 = v10 - 20;
  if ( !v11 || (v12 = v11 - 4) == 0 )
  {
LABEL_15:
    v13 = PmIoctlPassThroughQuerySectorWriteScsi(v3, a2, (int)&v17, (int)&v19, (ULONGLONG *)&v18.QuadPart);
    goto LABEL_16;
  }
  if ( v12 == 2671548 )
  {
    v13 = PmIoctlDsmQuerySectorWrite(v3, &v17, &v19, &v18);
LABEL_16:
    v5 = v13;
    if ( v13 < 0 )
    {
LABEL_21:
      *(_DWORD *)(v3 + 48) = v5;
      IofCompleteRequest((PIRP)v3, 0);
      return (unsigned int)v5;
    }
    if ( (_BYTE)v17 && PmIsOverlap(v2, v19, v18.QuadPart) )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v14 = *(_QWORD *)(v3 + 184);
      *(_OWORD *)(v14 - 72) = *(_OWORD *)v14;
      *(_OWORD *)(v14 - 56) = *(_OWORD *)(v14 + 16);
      *(_OWORD *)(v14 - 40) = *(_OWORD *)(v14 + 32);
      *(_QWORD *)(v14 - 24) = *(_QWORD *)(v14 + 48);
      *(_BYTE *)(v14 - 69) = 0;
      v15 = *(_QWORD *)(v3 + 184);
      *(_QWORD *)(v15 - 16) = PmSignalCompletion;
      *(_QWORD *)(v15 - 8) = &Event;
      *(_BYTE *)(v15 - 69) = -32;
      --*(_BYTE *)(v3 + 67);
      *(_QWORD *)(v3 + 184) -= 72LL;
      PmRedirectRequest(v2, (_QWORD *)v3);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v5 = *(_DWORD *)(v3 + 48);
    }
  }
  if ( v5 < 0 )
    goto LABEL_21;
LABEL_2:
  ++*(_BYTE *)(v3 + 67);
  *(_QWORD *)(v3 + 184) += 72LL;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)v3);
}
