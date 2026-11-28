/*
 * XREFs of sub_1C001CE10 @ 0x1C001CE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C001CE10(__int64 a1, _DWORD *a2, __int64 *a3)
{
  void *v5; // rdx
  __int64 v6; // rcx
  KIRQL v7; // r8
  __int64 ****v8; // rdx
  __int64 ***v9; // rcx
  __int64 **v10; // rax
  _QWORD *v11; // rax
  int v12; // r15d
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 **v15; // rdx
  _IRP *v16; // rsi
  KSPIN_LOCK v17; // rax
  KIRQL v18; // al
  int v19; // esi
  int v20; // edx
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 *v23; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v24; // [rsp+48h] [rbp-8h]

  v23 = 0LL;
  v24 = 0LL;
  v5 = &unk_1C001F9D8;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v5) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v5, 10, 16, (__int64)&unk_1C001F9D8);
      v5 = &unk_1C001F9D8;
    }
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v6 = a3[75];
      LODWORD(v22) = a2[12];
      LOBYTE(v5) = 4;
      sub_1C000C3A0(v6, (_DWORD)v5, 10, 17, (__int64)&unk_1C001F9D8, *a3, (char)a2, v22, v23, v24);
    }
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a3 + 226);
  v8 = (__int64 ****)(a3 + 228);
  v24 = &v23;
  v23 = (__int64 *)&v23;
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == (__int64 ***)v8 )
      break;
    if ( v9[1] != (__int64 **)v8
      || (v10 = *v9, (*v9)[1] != (__int64 *)v9)
      || (*v8 = (__int64 ***)v10, v10[1] = (__int64 *)v8, v11 = v24, *v24 != (__int64 *)&v23) )
    {
LABEL_19:
      __fastfail(3u);
    }
    v9[1] = v24;
    *v9 = &v23;
    *v11 = v9;
    v24 = (__int64 **)v9;
    _InterlockedExchange64((volatile __int64 *)v9 - 8, 0LL);
  }
  a3[230] = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a3 + 226, v7);
  v12 = a2[12];
  while ( 1 )
  {
    v13 = v23;
    if ( v23 == (__int64 *)&v23 )
      break;
    if ( (__int64 **)v23[1] != &v23 )
      goto LABEL_19;
    v14 = (__int64 *)*v23;
    if ( *(__int64 **)(*v23 + 8) != v23 )
      goto LABEL_19;
    v23 = (__int64 *)*v23;
    v15 = &v23;
    v16 = (_IRP *)(v13 - 21);
    v14[1] = (__int64)&v23;
    *((_DWORD *)v13 - 30) = v12;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v17 = *a3;
      LODWORD(v22) = v12;
      LOBYTE(v15) = 4;
      sub_1C000C3A0(a3[75], (_DWORD)v15, 10, 10, (__int64)&unk_1C001F9D8, v17, (char)v16, v22);
    }
    IofCompleteRequest(v16, 0);
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a3 + 226);
  v19 = a2[30];
  *((_QWORD *)a2 + 15) = 1LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a3 + 226, v18);
  if ( !v19 || v19 == 3 )
  {
    IoFreeIrp((PIRP)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 71), a2, 0x20u);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v20) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v20, 10, 18, (__int64)&unk_1C001F9D8);
  }
  return 3221225494LL;
}
