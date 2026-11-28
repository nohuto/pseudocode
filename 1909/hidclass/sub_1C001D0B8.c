/*
 * XREFs of sub_1C001D0B8 @ 0x1C001D0B8
 * Callers:
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0015BE8 @ 0x1C0015BE8 (sub_1C0015BE8.c)
 */

void __fastcall sub_1C001D0B8(__int64 a1)
{
  _IRP *v2; // rsi
  int v3; // edx
  KIRQL v4; // bl
  __int64 v5; // rax
  __int64 ****v6; // rdx
  __int64 ***v7; // rcx
  __int64 **v8; // rax
  _QWORD *v9; // rax
  int v10; // edx
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 **v13; // rdx
  _IRP *v14; // rbx
  KIRQL v15; // al
  int v16; // ebx
  __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 *v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v19; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 10, 19, (__int64)&unk_1C001F9D8);
  v19 = &v18;
  v18 = (__int64 *)&v18;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1808));
  if ( !*(_BYTE *)(a1 + 1816) )
  {
    *(_BYTE *)(a1 + 1816) = 1;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v3) = 4;
      sub_1C000C1A0(*(_QWORD *)(a1 + 600), v3, 10, 20, (__int64)&unk_1C001F9D8, *(_QWORD *)a1);
    }
    v5 = *(_QWORD *)(a1 + 1840);
    if ( v5 && !*(_DWORD *)(v5 + 120) )
    {
      *(_QWORD *)(v5 + 120) = 2LL;
      v2 = *(_IRP **)(a1 + 1840);
      *(_QWORD *)(a1 + 1840) = 0LL;
    }
    v19 = &v18;
    v6 = (__int64 ****)(a1 + 1824);
    v18 = (__int64 *)&v18;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (__int64 ***)v6 )
        break;
      if ( v7[1] != (__int64 **)v6
        || (v8 = *v7, (*v7)[1] != (__int64 *)v7)
        || (*v6 = (__int64 ***)v8, v8[1] = (__int64 *)v6, v9 = v19, *v19 != (__int64 *)&v18) )
      {
LABEL_23:
        __fastfail(3u);
      }
      v7[1] = v19;
      *v7 = &v18;
      *v9 = v7;
      v19 = (__int64 **)v7;
      _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1808), v4);
  while ( 1 )
  {
    v11 = v18;
    if ( v18 == (__int64 *)&v18 )
      break;
    if ( (__int64 **)v18[1] != &v18 )
      goto LABEL_23;
    v12 = (__int64 *)*v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
      goto LABEL_23;
    v18 = (__int64 *)*v18;
    v13 = &v18;
    v14 = (_IRP *)(v11 - 21);
    v12[1] = (__int64)&v18;
    *((_DWORD *)v11 - 30) = -1073741536;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LODWORD(v17) = -1073741536;
      LOBYTE(v13) = 4;
      sub_1C000C3A0(
        *(_QWORD *)(a1 + 600),
        (_DWORD)v13,
        10,
        10,
        (__int64)&unk_1C001F9D8,
        *(_QWORD *)a1,
        (_BYTE)v11 + 88,
        v17);
    }
    IofCompleteRequest(v14, 0);
  }
  if ( v2 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v10) = 4;
      sub_1C0015BE8(*(_QWORD *)(a1 + 600), v10, 10, 21, (__int64)&unk_1C001F9D8, *(_QWORD *)a1, (char)v2);
    }
    IoCancelIrp(v2);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1808));
    v16 = *((_DWORD *)v2 + 30);
    *((_QWORD *)v2 + 15) = 3LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1808), v15);
    if ( v16 == 1 )
    {
      IoFreeIrp(v2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 568), v2, 0x20u);
    }
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 10, 22, (__int64)&unk_1C001F9D8);
}
