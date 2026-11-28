/*
 * XREFs of ExpressBridgeProcessMaxPayloadSize @ 0x1C00382B4
 * Callers:
 *     PciProcessBus @ 0x1C0037A28 (PciProcessBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     ExpressDestroyPort @ 0x1C0006A1C (ExpressDestroyPort.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C005A9C4 (ExpressRootPortUpdateMaxPayloadSize.c)
 */

void __fastcall ExpressBridgeProcessMaxPayloadSize(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // r15
  char v4; // bp
  unsigned __int16 v5; // di
  struct _KEVENT *v6; // r14
  __int64 i; // rdx
  unsigned __int16 v8; // si
  bool v9; // cf
  __int64 j; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // cl
  __int64 v14; // rax
  int v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0;
  v2 = *(__int64 **)(a1 + 8);
  v3 = *v2;
  if ( *(_DWORD *)a1 != 4 )
  {
    if ( *(_DWORD *)a1 == 5 )
      v14 = *(_QWORD *)(a1 + 1336);
    else
      v14 = *(_QWORD *)(a1 + 1448);
    v5 = *(_WORD *)(v14 + 1448);
    v6 = (struct _KEVENT *)(v3 + 168);
    goto LABEL_7;
  }
  PciReadSlotConfig(*(_QWORD *)(v3 + 104), *((_DWORD *)v2 + 2), &v15, *((unsigned __int8 *)v2 + 925) + 4, 4u);
  v4 = 1;
  v5 = v15 & 7;
  KeEnterCriticalRegion();
  v6 = (struct _KEVENT *)(v3 + 168);
  KeWaitForSingleObject((PVOID)(v3 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v3 + 152); i; i = *(_QWORD *)(i + 136) )
  {
    v12 = *(_QWORD *)(i + 184);
    if ( v12 && (*(_DWORD *)(i + 1384) & 0x200LL) == 0 )
    {
      if ( *(_DWORD *)(i + 4) )
      {
        v5 = *(_WORD *)(a1 + 1448);
        break;
      }
      v13 = 0;
      if ( !*(_DWORD *)v12 )
        v13 = v4;
      v4 = v13;
      if ( v5 > (unsigned __int16)(*(_WORD *)(v12 + 48) & 7) )
        v5 = *(_WORD *)(v12 + 48) & 7;
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v8 = *(_WORD *)(a1 + 1448);
  v9 = v5 < v8;
  if ( v5 > v8 )
  {
    if ( !v4 )
    {
      v5 = *(_WORD *)(a1 + 1448);
      goto LABEL_7;
    }
    ExpressRootPortUpdateMaxPayloadSize(a1, v5);
    v9 = v5 < v8;
  }
  if ( v9 )
    ExpressRootPortUpdateMaxPayloadSize(a1, v5);
LABEL_7:
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
  for ( j = *(_QWORD *)(v3 + 152); j; j = *(_QWORD *)(j + 136) )
  {
    v11 = *(_QWORD *)(j + 184);
    if ( v11 && (*(_DWORD *)(j + 1384) & 0x200LL) == 0 && !*(_DWORD *)(j + 4) )
    {
      if ( (unsigned __int16)(*(_WORD *)(v11 + 48) & 7) < v5 )
      {
        *(_DWORD *)(j + 1460) |= 8u;
        ExpressDestroyPort((_QWORD *)v11);
      }
      else
      {
        *(_WORD *)(v11 + 42) ^= (*(_WORD *)(v11 + 42) ^ (32 * v5)) & 0xE0;
      }
    }
  }
  KeSetEvent(v6, 0, 0);
  KeLeaveCriticalRegion();
}
