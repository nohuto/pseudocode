/*
 * XREFs of sub_1C0005D60 @ 0x1C0005D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 *     sub_1C00065E0 @ 0x1C00065E0 (sub_1C00065E0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

void __fastcall sub_1C0005D60(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // edx
  __int64 v5; // rsi
  _QWORD *v6; // rbp
  KIRQL v7; // r10
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  char v10; // di
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // edx
  _QWORD *v15; // rax

  v2 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 10, 11, (__int64)&unk_1C001F9D8);
  }
  IoReleaseCancelSpinLock(*(_BYTE *)(v2 + 69));
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD **)(v5 + 96);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v4) = 4;
    sub_1C00065E0(v6[79], v4, 10, 12, (__int64)&unk_1C001F9D8, v6[4], *(_DWORD *)(v5 + 40), *(_QWORD *)(v5 + 80), v2);
  }
  v7 = KeAcquireSpinLockRaiseToDpc(v6 + 230);
  v8 = (_QWORD *)v6[232];
  if ( v8 == v6 + 232 )
  {
LABEL_9:
    v10 = 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = (_QWORD *)*v8;
      if ( v8 - 21 == (_QWORD *)v2 )
        break;
      v8 = (_QWORD *)*v8;
      if ( v9 == v6 + 232 )
        goto LABEL_9;
    }
    if ( (_QWORD *)v9[1] != v8 || (v15 = (_QWORD *)v8[1], (_QWORD *)*v15 != v8) )
      __fastfail(3u);
    *v15 = v9;
    v10 = 1;
    v9[1] = v15;
  }
  KeReleaseSpinLock(v6 + 230, v7);
  if ( v10 )
  {
    *(_DWORD *)(v2 + 48) = -1073741536;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v12 = *(_QWORD *)(v5 + 96);
      v13 = *(_QWORD *)(v12 + 32);
      LOBYTE(v12) = 4;
      sub_1C0005FC0(
        v6[79],
        v12,
        10,
        13,
        (__int64)&unk_1C001F9D8,
        v13,
        *(_DWORD *)(v5 + 40),
        *(_QWORD *)(v5 + 80),
        v2,
        32);
    }
    IofCompleteRequest((PIRP)v2, 0);
  }
  else
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return;
    LOBYTE(v11) = 4;
    sub_1C00065E0(
      v6[79],
      v11,
      5,
      14,
      (__int64)&unk_1C001F9D8,
      *(_QWORD *)(*(_QWORD *)(v5 + 96) + 32LL),
      *(_DWORD *)(v5 + 40),
      *(_QWORD *)(v5 + 80),
      v2);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v14) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v14, 10, 15, (__int64)&unk_1C001F9D8);
    }
  }
}
