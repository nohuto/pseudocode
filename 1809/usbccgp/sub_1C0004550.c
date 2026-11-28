/*
 * XREFs of sub_1C0004550 @ 0x1C0004550
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C000248C @ 0x1C000248C (sub_1C000248C.c)
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     sub_1C0005360 @ 0x1C0005360 (sub_1C0005360.c)
 *     sub_1C0005470 @ 0x1C0005470 (sub_1C0005470.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0005AC0 @ 0x1C0005AC0 (sub_1C0005AC0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 *     sub_1C000B2B8 @ 0x1C000B2B8 (sub_1C000B2B8.c)
 *     sub_1C000B470 @ 0x1C000B470 (sub_1C000B470.c)
 *     sub_1C000C7F4 @ 0x1C000C7F4 (sub_1C000C7F4.c)
 *     sub_1C001120C @ 0x1C001120C (sub_1C001120C.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 *     sub_1C0011A5C @ 0x1C0011A5C (sub_1C0011A5C.c)
 *     sub_1C0012AB0 @ 0x1C0012AB0 (sub_1C0012AB0.c)
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 *     sub_1C0014234 @ 0x1C0014234 (sub_1C0014234.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 *     sub_1C0020920 @ 0x1C0020920 (sub_1C0020920.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 *     sub_1C0021770 @ 0x1C0021770 (sub_1C0021770.c)
 */

__int64 __fastcall sub_1C0004550(char *PeekContext, __int64 a2, int a3)
{
  __int64 v3; // r14
  __int64 v5; // rbx
  int v7; // ecx
  int v8; // edi
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rsi
  PIRP v14; // rax
  _IRP *v15; // rdi
  int v16; // eax
  char v17; // si
  int v18; // edx
  unsigned int v19; // r15d
  KIRQL v20; // al
  char *v21; // rsi
  __int64 v22; // r9
  char v23; // al
  PIRP v24; // rax
  char v25; // al
  int v26; // edx
  int v27; // r8d
  int v28; // edx
  int v29; // esi
  int v30; // edx
  int v31; // r8d
  int v32; // edx
  int v33; // esi
  KIRQL v34; // al
  KIRQL v35; // r12
  int v36; // edx
  __int64 v37; // rdx
  int v38; // edx
  int v39; // edx
  int v40; // r8d
  int v41; // edx
  char v42; // al
  int v43; // edx
  int v44; // r8d
  __int64 v45; // rcx
  KIRQL v46; // al
  int v47; // edx
  KIRQL v48; // di
  int v49; // edx
  NTSTATUS v50; // eax
  int v51; // edx
  int v52; // edx
  KIRQL v53; // r8
  _QWORD *v54; // rax
  _QWORD *v55; // rdx
  int v56; // edx
  int v57; // r8d
  int v58; // edx
  int v59; // ecx
  _DEVICE_OBJECT *v60; // rcx
  PIRP *Irp; // [rsp+28h] [rbp-70h]
  PIRP *Irpa; // [rsp+28h] [rbp-70h]
  PIRP *Irpb; // [rsp+28h] [rbp-70h]
  char v65; // [rsp+30h] [rbp-68h]
  char v66; // [rsp+A0h] [rbp+8h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *((_QWORD *)PeekContext + 29);
  v7 = *(_DWORD *)(v3 + 16);
  if ( !v7 )
  {
    sub_1C0005470(*(_QWORD *)(v5 + 1368), a2, a3, 63);
    return 0;
  }
  if ( v7 != 1 )
    return *(unsigned int *)(a2 + 48);
  v9 = *(_DWORD *)(v3 + 24);
  v10 = *(_QWORD *)(v5 + 1368);
  if ( v9 == 1 )
  {
    LOBYTE(v9) = 4;
    sub_1C0005790(v10, v9, 3, 64, (__int64)&unk_1C0015298, *((_QWORD *)PeekContext + 28), a2);
    sub_1C000248C(v5, (__int64)PeekContext, 2, 0, 1);
    if ( *(_BYTE *)(v5 + 1362) )
    {
      v24 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      if ( v24 )
        sub_1C0012AB0(PeekContext, v24);
    }
    v25 = *(_BYTE *)(v5 + 1376);
    v8 = 0;
    if ( v25 != 1 )
    {
      sub_1C0020BA0((PVOID)(v5 + 904));
      Irp = *(PIRP **)(v5 + 32);
      sub_1C0005360(*(_QWORD *)(v5 + 1368), v26, v27, 58);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
      v29 = *(_DWORD *)(v5 + 856);
      if ( ((v29 - 1) & 0xFFFFFFFD) == 0 )
      {
        *(_DWORD *)(v5 + 856) = 2;
        LOBYTE(v28) = 4;
        sub_1C0005690(*(_QWORD *)(v5 + 1368), v28, 7, 59, (__int64)&unk_1C0015288, *(_QWORD *)(v5 + 32), v29, 2);
        if ( v29 == 1 )
          sub_1C0021770(v5);
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
      v25 = *(_BYTE *)(v5 + 1376);
    }
    v66 = 1;
    if ( v25 != 1 )
    {
      sub_1C0020BA0((PVOID)(v5 + 904));
      Irp = *(PIRP **)(v5 + 32);
      sub_1C0005360(*(_QWORD *)(v5 + 1368), v30, v31, 58);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
      v33 = *(_DWORD *)(v5 + 856);
      if ( ((v33 - 1) & 0xFFFFFFFD) == 0 )
      {
        *(_DWORD *)(v5 + 856) = 2;
        LOBYTE(v32) = 4;
        sub_1C0005690(*(_QWORD *)(v5 + 1368), v32, 7, 59, (__int64)&unk_1C0015288, *(_QWORD *)(v5 + 32), v33, 2);
        if ( v33 == 1 )
          sub_1C0021770(v5);
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
    }
    while ( 2 )
    {
      v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 696));
      v35 = v34;
      if ( *(_DWORD *)(v5 + 12) == 7 )
      {
LABEL_56:
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v35);
        if ( *(_QWORD *)(v5 + 656) )
        {
          LOBYTE(v38) = 4;
          sub_1C0005520(*(_QWORD *)(v5 + 1368), v38, 7, 50, (__int64)&unk_1C0015288, *(_QWORD *)(v5 + 656));
          if ( !IoCancelIrp(*(PIRP *)(v5 + 656)) )
          {
            LOBYTE(v38) = 4;
            sub_1C001120C(*(_QWORD *)(v5 + 1368), v38, 7, 51, (__int64)&unk_1C0015288, *(_QWORD *)(v5 + 656), 0);
          }
        }
        v42 = *(_BYTE *)(v5 + 1376);
        if ( !v42 )
        {
          sub_1C0020040((PVOID)(v5 + 960));
          v42 = *(_BYTE *)(v5 + 1376);
        }
        if ( v42 == 1 )
        {
LABEL_67:
          v45 = *(_QWORD *)(v5 + 1368);
          if ( *(_DWORD *)(v5 + 4) == 1 )
          {
            LOBYTE(v38) = 4;
            sub_1C0005520(v45, v38, 3, 62, (__int64)&unk_1C00152A8, *(_QWORD *)(v5 + 32));
          }
          else
          {
            LOBYTE(v38) = 4;
            sub_1C0005520(v45, v38, 3, 61, (__int64)&unk_1C00152A8, *(_QWORD *)(v5 + 32));
            v46 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
            v48 = v46;
            if ( *(_DWORD *)(v5 + 336) )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v46);
              LOBYTE(v49) = 4;
              sub_1C00055E0(*(_QWORD *)(v5 + 1368), v49, 3, 70, (__int64)&unk_1C0015298);
              goto LABEL_74;
            }
            *(_DWORD *)(v5 + 336) = 1;
            LOBYTE(v47) = 4;
            sub_1C00055E0(*(_QWORD *)(v5 + 1368), v47, 3, 71, (__int64)&unk_1C0015298);
            KeResetEvent((PRKEVENT)(v5 + 312));
            *(_BYTE *)(v5 + 352) = 1;
            KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v48);
            sub_1C0005AC0(v5, 1601662800LL, aT0ds);
            v50 = PoRequestPowerIrp(
                    *(PDEVICE_OBJECT *)(v5 + 32),
                    2u,
                    (POWER_STATE)1,
                    (PREQUEST_POWER_COMPLETE)sub_1C0003280,
                    0LL,
                    0LL);
            v8 = v50;
            if ( v50 == 259 )
              goto LABEL_74;
            LODWORD(Irpb) = v50;
            LOBYTE(v51) = 2;
            sub_1C00066F0(*(_QWORD *)(v5 + 1368), v51, 8, 72, (__int64)&unk_1C0015298, Irpb);
            if ( (int)sub_1C0011A5C(v5, sub_1C0003310) < 0 )
              sub_1C0003310((char *)v5);
            sub_1C00031C0(v5, (__int64)aT0ds);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), aT0ds, 0x20u);
            if ( v8 == -2147483631 )
            {
LABEL_74:
              v53 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
              if ( *(_BYTE *)(v5 + 352) )
              {
                *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
                *((_QWORD *)PeekContext + 45) = sub_1C0005C50;
                v54 = PeekContext + 344;
                *((_QWORD *)PeekContext + 42) = a2;
                v55 = *(_QWORD **)(v5 + 368);
                if ( *v55 != v5 + 360 )
                  __fastfail(3u);
                *v54 = v5 + 360;
                v8 = 259;
                *((_QWORD *)PeekContext + 44) = v55;
                *v55 = v54;
                *(_QWORD *)(v5 + 368) = v54;
                v66 = 0;
              }
              else
              {
                v8 = -1073741668;
                if ( *(_DWORD *)(v5 + 4) == 1 )
                  v8 = 0;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v53);
              if ( !v66 )
                goto LABEL_89;
            }
          }
          if ( *(_BYTE *)(v5 + 1376) != 1 )
          {
            sub_1C0020BA0((PVOID)(v5 + 904));
            sub_1C0005360(*(_QWORD *)(v5 + 1368), v56, v57, 56);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1 )
            {
              v59 = *(_DWORD *)(v5 + 856);
              if ( (unsigned int)(v59 - 2) <= 1 )
              {
                *(_DWORD *)(v5 + 856) = 1;
                LOBYTE(v58) = 4;
                sub_1C0005690(*(_QWORD *)(v5 + 1368), v58, 7, 57, (__int64)&unk_1C0015288, *(_QWORD *)(v5 + 32), v59, 1);
                sub_1C0020920(v5, 0LL);
              }
            }
            KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
          }
LABEL_89:
          if ( v8 == 259 )
            return (unsigned int)v8;
          if ( v8 < 0 )
          {
            LOBYTE(v52) = 4;
            sub_1C0005790(
              *(_QWORD *)(v5 + 1368),
              v52,
              3,
              65,
              (__int64)&unk_1C0015298,
              *((_QWORD *)PeekContext + 28),
              a2);
          }
          v60 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
          *((_DWORD *)PeekContext + 4) = 1;
          PoSetPowerState(v60, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
          sub_1C000B470(PeekContext);
          if ( !*(_BYTE *)(v5 + 1362) )
            return 0;
          v22 = 2LL;
LABEL_24:
          sub_1C000C7F4(v5, PeekContext, a2, v22);
          return 259;
        }
        sub_1C0020BA0((PVOID)(v5 + 904));
        sub_1C0005360(*(_QWORD *)(v5 + 1368), v43, v44, 56);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) != 1
          || (unsigned int)(*(_DWORD *)(v5 + 856) - 2) > 1 )
        {
LABEL_66:
          KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
          goto LABEL_67;
        }
        v65 = *(_DWORD *)(v5 + 856);
        Irpa = *(PIRP **)(v5 + 32);
      }
      else
      {
        v36 = *(_DWORD *)(v5 + 688);
        switch ( v36 )
        {
          case 0:
          case 3:
            KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v34);
            if ( *(_BYTE *)(v5 + 1376) == 1 )
              goto LABEL_67;
            sub_1C0020BA0((PVOID)(v5 + 904));
            sub_1C0005360(*(_QWORD *)(v5 + 1368), v39, v40, 56);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) != 1
              || (unsigned int)(*(_DWORD *)(v5 + 856) - 2) > 1 )
            {
              goto LABEL_66;
            }
            v65 = *(_DWORD *)(v5 + 856);
            Irpa = *(PIRP **)(v5 + 32);
            break;
          case 1:
            LOBYTE(v36) = 4;
            sub_1C0005690(*(_QWORD *)(v5 + 1368), v36, 7, 55, (__int64)&unk_1C0015288, *(_QWORD *)(v5 + 32), 1, 2);
            if ( *(_DWORD *)(v5 + 688) == 5 )
            {
              *(_DWORD *)(v5 + 688) = 2;
              KeSetEvent((PRKEVENT)(v5 + 872), 0, 0);
            }
            *(_DWORD *)(v5 + 688) = 2;
            goto LABEL_56;
          case 2:
            KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v34);
            LOBYTE(v37) = 1;
            sub_1C000727C(v5, v37, 1346586964LL);
            goto LABEL_67;
          case 4:
            sub_1C0014234(v5, 2LL, 0LL);
            goto LABEL_56;
          case 5:
            KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v34);
            if ( !*(_BYTE *)(v5 + 1376) )
              sub_1C0020040((PVOID)(v5 + 872));
            continue;
          default:
            LODWORD(Irp) = *(_DWORD *)(v5 + 688);
            LOBYTE(v36) = 2;
            sub_1C00066F0(*(_QWORD *)(v5 + 1368), v36, 8, 49, (__int64)&unk_1C0015288, Irp);
            goto LABEL_56;
        }
      }
      break;
    }
    *(_DWORD *)(v5 + 856) = 1;
    LOBYTE(v41) = 4;
    sub_1C0005690(*(_QWORD *)(v5 + 1368), v41, 7, 57, (__int64)&unk_1C0015288, (char)Irpa, v65, 1);
    sub_1C0020920(v5, 0LL);
    goto LABEL_66;
  }
  v11 = *((_QWORD *)PeekContext + 28);
  if ( (unsigned int)(v9 - 2) > 2 )
  {
    LOBYTE(v9) = 4;
    sub_1C001120C(v10, v9, 3, 69, (__int64)&unk_1C0015298, v11, *(_DWORD *)(v3 + 24));
    return *(unsigned int *)(a2 + 48);
  }
  sub_1C0005470(v10, v9, v11, 66);
  if ( *(_DWORD *)(v3 + 24) == 4 && !PeekContext[116] )
  {
    v13 = *((_QWORD *)PeekContext + 29);
    v14 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
    v15 = v14;
    if ( v14 )
    {
      *((_DWORD *)v14 + 12) = -1073741101;
      if ( *(_BYTE *)(v13 + 1362) )
      {
        sub_1C0012AB0(PeekContext, v14);
      }
      else
      {
        LOBYTE(v12) = 4;
        sub_1C001133C(
          *(_QWORD *)(v13 + 1368),
          v12,
          3,
          21,
          (__int64)&unk_1C0015298,
          (char)v14,
          *((_QWORD *)PeekContext + 28),
          211);
        IofCompleteRequest(v15, 0);
        sub_1C00031C0(v13, (__int64)v15);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v13 + 200), v15, 0x20u);
      }
      sub_1C0012BE8(*((PVOID *)PeekContext + 29));
    }
    if ( !PeekContext[302] )
      sub_1C000B470(PeekContext);
  }
  v16 = *((_DWORD *)PeekContext + 4);
  *((_DWORD *)PeekContext + 28) = 1;
  if ( v16 != 1 )
  {
    LOBYTE(v12) = 4;
    sub_1C0005870(*(_QWORD *)(v5 + 1368), v12, 3, 67, (__int64)&unk_1C0015298, *((_QWORD *)PeekContext + 28), v16);
    return 0;
  }
  *((_DWORD *)PeekContext + 4) = *(_DWORD *)(v3 + 24);
  if ( (unsigned int)(*(_DWORD *)(v3 + 32) - 2) <= 4 )
  {
    v17 = 1;
  }
  else
  {
    v17 = 0;
    if ( !PeekContext[300] && (int)sub_1C000ABD0(v5, sub_1C0013F30, PeekContext) < 0 )
    {
      LOBYTE(v18) = 4;
      sub_1C00055E0(*(_QWORD *)(v5 + 1368), v18, 3, 68, (__int64)&unk_1C0015298);
    }
  }
  v19 = 0;
  v8 = 0;
  PoSetPowerState(*((PDEVICE_OBJECT *)PeekContext + 28), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
  if ( *(_BYTE *)(v5 + 1362) )
  {
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
    v21 = (char *)*((_QWORD *)PeekContext + 12);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v20);
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    LOBYTE(v19) = v21 != PeekContext + 96;
    v22 = v19;
    goto LABEL_24;
  }
  v23 = sub_1C000248C(v5, (__int64)PeekContext, 2, 1u, 1);
  if ( !v17 && v23 )
    sub_1C000B2B8(v5);
  return (unsigned int)v8;
}
