/*
 * XREFs of sub_1C00096B0 @ 0x1C00096B0
 * Callers:
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00087B0 @ 0x1C00087B0 (sub_1C00087B0.c)
 *     sub_1C000C468 @ 0x1C000C468 (sub_1C000C468.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 *     sub_1C000F5C0 @ 0x1C000F5C0 (sub_1C000F5C0.c)
 *     sub_1C0010EB0 @ 0x1C0010EB0 (sub_1C0010EB0.c)
 *     sub_1C0011120 @ 0x1C0011120 (sub_1C0011120.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 *     sub_1C0011490 @ 0x1C0011490 (sub_1C0011490.c)
 */

__int64 __fastcall sub_1C00096B0(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v3; // r15
  unsigned __int16 *v4; // rdx
  int v5; // esi
  unsigned int v7; // edi
  unsigned int v8; // r13d
  __int16 *v9; // rbx
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // r15
  unsigned __int64 v12; // rcx
  unsigned __int16 v13; // r11
  __int64 v14; // r9
  unsigned int v15; // r8d
  __int64 v16; // rcx
  unsigned __int8 v17; // r10
  _QWORD *v18; // r14
  char v19; // cl
  char v20; // al
  unsigned __int16 v21; // si
  int v22; // edx
  int v23; // r8d
  __int64 v24; // rbx
  _DWORD *v25; // rdi
  int v26; // edx
  int v27; // r8d
  unsigned int v28; // edi
  unsigned __int16 v29; // si
  _DWORD *v30; // rbx
  unsigned int v31; // eax
  __int64 v32; // rbx
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  _QWORD *v36; // rdx
  _QWORD *v37; // rax
  signed __int32 v38; // ebx
  signed __int32 v39; // ebx
  _QWORD *v40; // r9
  _QWORD *v41; // r8
  int v43; // [rsp+20h] [rbp-C8h]
  int v44; // [rsp+20h] [rbp-C8h]
  int v45; // [rsp+20h] [rbp-C8h]
  __int64 v46; // [rsp+30h] [rbp-B8h]
  __int64 v47; // [rsp+38h] [rbp-B0h]
  unsigned __int16 v48; // [rsp+38h] [rbp-B0h]
  __int16 *v49; // [rsp+50h] [rbp-98h]
  unsigned __int64 v50; // [rsp+58h] [rbp-90h]
  unsigned __int16 *v51; // [rsp+60h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+80h] [rbp-68h] BYREF
  unsigned int v54; // [rsp+F0h] [rbp+8h]
  int v56; // [rsp+100h] [rbp+18h] BYREF
  char v57; // [rsp+108h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 232);
  v3 = a2;
  v4 = *(unsigned __int16 **)(a1 + 240);
  v5 = 0;
  v7 = 0;
  v8 = 0;
  v51 = v4;
  v9 = *(__int16 **)(*(_QWORD *)(v3 + 184) + 8LL);
  v49 = v9;
  if ( !*((_QWORD *)v9 + 3) )
  {
    LOBYTE(v4) = 4;
    sub_1C0005520(*(_QWORD *)(v2 + 1368), (_DWORD)v4, 1, 15, (__int64)&unk_1C0015C38, *(_QWORD *)(a1 + 224));
LABEL_46:
    *((_QWORD *)v9 + 4) = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 72LL);
    goto LABEL_47;
  }
  v10 = *v9;
  if ( (unsigned __int16)*v9 < 0x40u )
  {
    v5 = -1073741811;
    sub_1C0005870(*(_QWORD *)(v2 + 1368), 2u, 8u, 0x10u, (__int64)&unk_1C0015C38, *(_QWORD *)(a1 + 224), v10);
    goto LABEL_55;
  }
  v11 = (unsigned __int16 *)(v9 + 20);
  v12 = (unsigned __int64)v9 + v10;
  v50 = v12;
  if ( (unsigned __int64)(v9 + 20) >= v12 )
  {
LABEL_45:
    v3 = a2;
    goto LABEL_46;
  }
  while ( 1 )
  {
    v13 = *v11;
    if ( *v11 < 0x18u || (unsigned __int64)v11 + v13 > v12 )
    {
      v5 = -1073741811;
      LOBYTE(v4) = 2;
      sub_1C00055E0(*(_QWORD *)(v2 + 1368), (_DWORD)v4, 8, 17, (__int64)&unk_1C0015C38);
      goto LABEL_54;
    }
    v14 = *((_QWORD *)v4 + 1);
    if ( !v14 )
      break;
    v15 = *(_DWORD *)(a1 + 12);
    v16 = 0LL;
    if ( !v15 )
    {
LABEL_13:
      v5 = -1073741811;
      LOBYTE(v4) = 2;
      sub_1C00055E0(*(_QWORD *)(v2 + 1368), (_DWORD)v4, 8, 18, (__int64)&unk_1C0015C38);
      goto LABEL_54;
    }
    v17 = *((_BYTE *)v11 + 2);
    while ( 1 )
    {
      v18 = *(_QWORD **)(v14 + 8 * v16);
      v4 = (unsigned __int16 *)v18[1];
      if ( *((_BYTE *)v4 + 2) == v17 )
        break;
      v16 = (unsigned int)(v16 + 1);
      if ( (unsigned int)v16 >= v15 )
        goto LABEL_13;
    }
    v19 = *((_BYTE *)v4 + 3);
    ++v7;
    v20 = *((_BYTE *)v11 + 3);
    v54 = v7;
    if ( v19 != v20 )
    {
      sub_1C0011120(*(_QWORD *)(v2 + 1368), v17, v15, v14, v43, v17, v19, v20);
      v21 = v11[8];
      LOBYTE(v22) = 4;
      sub_1C0011490(
        *(_QWORD *)(v2 + 1368),
        v22,
        v23,
        20,
        v44,
        *(_QWORD *)(a1 + 224),
        (char)v9,
        *((_BYTE *)v11 + 3),
        *((_BYTE *)v11 + 2));
LABEL_31:
      v28 = 0;
      v29 = 24 * v21 + 56;
      if ( v8 )
      {
        v30 = v11 + 22;
        do
        {
          if ( (int)sub_1C000C468(a1, *v18, v28, &v56) >= 0 )
          {
            switch ( v56 )
            {
              case 1:
                *v30 |= 0x10u;
                break;
              case 2:
                *v30 |= 0x20u;
                break;
              case 3:
                *v30 |= 0x30u;
                break;
            }
          }
          ++v28;
          v30 += 6;
        }
        while ( v28 < v8 );
      }
      v7 = v54;
      v5 = sub_1C0010EB0(v29, v11, a1, v18);
      goto LABEL_25;
    }
    v8 = *((_DWORD *)v4 + 4);
    if ( v13 < 24 * (v8 + 1) )
    {
      v5 = -1073741811;
      LODWORD(v47) = 24 * (v8 + 1);
      LODWORD(v46) = v13;
      sub_1C00087B0(*(_QWORD *)(v2 + 1368), 2u, 8u, 0x15u, (__int64)&unk_1C0015C38, *(_QWORD *)(a1 + 224), v46, v47);
      goto LABEL_54;
    }
    v24 = 0LL;
    if ( v8 )
    {
      v25 = v11 + 22;
      while ( (*v25 & 1) == 0 )
      {
        if ( (int)sub_1C000C468(a1, *v18, (unsigned int)v24, &v57) >= 0 )
        {
          LOBYTE(v4) = 2;
          sub_1C001133C(
            *(_QWORD *)(v2 + 1368),
            (_DWORD)v4,
            1,
            24,
            (__int64)&unk_1C0015C38,
            *(_QWORD *)(a1 + 224),
            (char)v49,
            v11[12 * v24 + 13]);
          goto LABEL_30;
        }
        v5 = 0;
        v24 = (unsigned int)(v24 + 1);
        v25 += 6;
        if ( (unsigned int)v24 >= v8 )
        {
          v4 = (unsigned __int16 *)v18[1];
          v7 = v54;
          goto LABEL_23;
        }
      }
      LOBYTE(v4) = 2;
      sub_1C000F4BC(*(_QWORD *)(v2 + 1368), (_DWORD)v4, 8, 22, (__int64)&unk_1C0015C38, v11[12 * v24 + 12]);
      LOBYTE(v26) = 2;
      sub_1C0011490(
        *(_QWORD *)(v2 + 1368),
        v26,
        v27,
        23,
        v45,
        *(_QWORD *)(a1 + 224),
        (char)v49,
        v11[12 * v24 + 12],
        v11[12 * v24 + 13]);
LABEL_30:
      v21 = v8;
      goto LABEL_31;
    }
LABEL_23:
    if ( *v11 < *v4 )
    {
      v5 = -1073741811;
      v48 = *v4;
      LOBYTE(v4) = 2;
      sub_1C000F5C0(
        *(_QWORD *)(v2 + 1368),
        (_DWORD)v4,
        8,
        25,
        (__int64)&unk_1C0015C38,
        *(_QWORD *)(a1 + 224),
        *v11,
        v48);
      goto LABEL_54;
    }
    sub_1C000CCC0(v11, v4, *v4);
LABEL_25:
    v9 = v49;
    if ( v7 >= *(_DWORD *)(a1 + 12) )
      break;
    v12 = v50;
    v11 = (unsigned __int16 *)((char *)v11 + *v11);
    if ( (unsigned __int64)v11 >= v50 )
      break;
    v4 = v51;
  }
  if ( v5 >= 0 )
    goto LABEL_45;
LABEL_54:
  v3 = a2;
LABEL_55:
  LODWORD(v46) = v5;
  sub_1C0005870(*(_QWORD *)(v2 + 1368), 2u, 8u, 0x1Au, (__int64)&unk_1C0015C38, *(_QWORD *)(a1 + 224), v46);
  v9 = v49;
LABEL_47:
  if ( v5 != 0x80000000 )
  {
    if ( v5 == -1073741811 )
    {
      *((_DWORD *)v9 + 1) = -2147482880;
    }
    else if ( v5 )
    {
      v31 = 0x40000000;
      if ( v5 != 259 )
        v31 = 0x80000000;
      *((_DWORD *)v9 + 1) = v31;
    }
    else
    {
      *((_DWORD *)v9 + 1) = 0;
    }
  }
  v32 = *(_QWORD *)(a1 + 232);
  *(_DWORD *)(v3 + 48) = v5;
  IofCompleteRequest((PIRP)v3, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v32 + 248), &LockHandle);
  v33 = *(_QWORD **)(v32 + 232);
  if ( v33 != (_QWORD *)(v32 + 232) )
  {
    while ( 1 )
    {
      v34 = (_QWORD *)*v33;
      if ( v33[3] == v3 )
        break;
      v33 = (_QWORD *)*v33;
      if ( v34 == (_QWORD *)(v32 + 232) )
        goto LABEL_65;
    }
    if ( (_QWORD *)v34[1] == v33 )
    {
      v35 = (_QWORD *)v33[1];
      if ( (_QWORD *)*v35 == v33 )
      {
        *v35 = v34;
        v34[1] = v35;
        ExFreePoolWithTag(v33 - 1, 0x43627355u);
        goto LABEL_65;
      }
    }
LABEL_73:
    __fastfail(3u);
  }
LABEL_65:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v32 + 200), (PVOID)v3, 0x20u);
  memset(&v53, 0, sizeof(v53));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 256), &v53);
  v36 = (_QWORD *)(v2 + 264);
  v37 = *(_QWORD **)(v2 + 264);
  if ( v37 == (_QWORD *)(v2 + 264) )
  {
LABEL_68:
    if ( *(_BYTE *)(v2 + 1376) == 1 )
    {
      v38 = _InterlockedDecrement((volatile signed __int32 *)(v2 + 280));
    }
    else
    {
      LOBYTE(v36) = 3;
      sub_1C00055E0(qword_1C001A1B8, (_DWORD)v36, 8, 56, (__int64)&unk_1C00154C8);
      v38 = 1;
    }
  }
  else
  {
    while ( v37[3] != v3 )
    {
      v37 = (_QWORD *)*v37;
      if ( v37 == v36 )
        goto LABEL_68;
    }
    v39 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 280), 0xFFFFFFFF);
    v40 = (_QWORD *)*v37;
    v38 = v39 - 1;
    if ( *(_QWORD **)(*v37 + 8LL) != v37 )
      goto LABEL_73;
    v41 = (_QWORD *)v37[1];
    if ( (_QWORD *)*v41 != v37 )
      goto LABEL_73;
    *v41 = v40;
    v40[1] = v41;
    ExFreePoolWithTag(v37 - 1, 0x43627355u);
  }
  KeReleaseInStackQueuedSpinLock(&v53);
  if ( !v38 )
    KeSetEvent((PRKEVENT)(v2 + 288), 0, 0);
  return (unsigned int)v5;
}
