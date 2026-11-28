/*
 * XREFs of sub_1C0012D14 @ 0x1C0012D14
 * Callers:
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     sub_1C00128B0 @ 0x1C00128B0 (sub_1C00128B0.c)
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 *     sub_1C00141D0 @ 0x1C00141D0 (sub_1C00141D0.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 *     sub_1C0012AB0 @ 0x1C0012AB0 (sub_1C0012AB0.c)
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 */

void __fastcall sub_1C0012D14(char *Context, int a2)
{
  _DWORD *v3; // rcx
  void *v4; // r14
  char v5; // r12
  __int64 v6; // r15
  __int64 v7; // rdi
  void *v9; // rsi
  PIRP v10; // rax
  _QWORD *v11; // rcx
  __int64 ***v12; // rax
  KIRQL v13; // si
  int v14; // edx
  void *v15; // rdx
  __int64 *v16; // rax
  __int64 *v17; // rcx
  __int64 v18; // rdi
  _QWORD *v19; // rax
  KIRQL v20; // si
  int v21; // edx
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 *i; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v24; // [rsp+48h] [rbp-8h]

  v3 = (_DWORD *)*((_QWORD *)Context + 16);
  v4 = 0LL;
  v24 = &i;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  for ( i = (__int64 *)&i; (unsigned int)v7 < *v3; v7 = (unsigned int)(v7 + 1) )
  {
    v9 = (void *)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 8LL);
    v10 = IoCsqRemoveNextIrp((PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 40LL), v9);
    if ( v10 )
    {
      *((_QWORD *)v10 + 15) = v9;
      v11 = v24;
      v12 = (__int64 ***)((char *)v10 + 168);
      if ( *v24 != (__int64 *)&i )
LABEL_15:
        __fastfail(3u);
      v12[1] = v24;
      *v12 = &i;
      *v11 = v12;
      v24 = (__int64 **)v12;
    }
    v3 = (_DWORD *)*((_QWORD *)Context + 16);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  LOBYTE(v14) = 4;
  sub_1C00055E0(*((_QWORD *)Context + 171), v14, 3, 22, (__int64)&unk_1C0015298);
  v15 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v15 )
  {
    *((_QWORD *)Context + 48) = 0LL;
    v4 = v15;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v13);
  while ( 1 )
  {
    v16 = i;
    if ( i == (__int64 *)&i )
      break;
    if ( (__int64 **)i[1] != &i )
      goto LABEL_15;
    v17 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) != i )
      goto LABEL_15;
    i = (__int64 *)*i;
    v18 = (__int64)(v16 - 21);
    v17[1] = (__int64)&i;
    *(_DWORD *)(v18 + 48) = a2;
    v19 = (_QWORD *)*(v16 - 6);
    *(_QWORD *)(v18 + 120) = 0LL;
    if ( Context[1362] )
    {
      sub_1C0012AB0(v19, (_IRP *)v18);
    }
    else
    {
      LODWORD(v22) = a2;
      sub_1C001133C(*((_QWORD *)Context + 171), 4u, 3u, 0x17u, (__int64)&unk_1C0015298, v18, v19[28], v22);
      IofCompleteRequest((PIRP)v18, 0);
      sub_1C00031C0((__int64)Context, v18);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), (PVOID)v18, 0x20u);
    }
  }
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v21 = *((_DWORD *)Context + 307);
  if ( (v21 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)Context + 154);
    *((_QWORD *)Context + 154) = 0LL;
    v5 = 1;
    *((_DWORD *)Context + 307) = v21 & 0xFFFFFFDF;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v20);
  if ( v5 && (int)sub_1C000ABD0((__int64)Context, sub_1C0009270, v6) < 0 )
    sub_1C0009270((__int64)Context, v6);
  sub_1C0012BE8((unsigned __int8 *)Context);
  if ( v4 )
  {
    sub_1C00031C0((__int64)Context, (__int64)v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v4, 0x20u);
  }
}
