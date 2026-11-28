/*
 * XREFs of sub_1C001396C @ 0x1C001396C
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 *     sub_1C0032840 @ 0x1C0032840 (sub_1C0032840.c)
 * Callees:
 *     sub_1C00058D8 @ 0x1C00058D8 (sub_1C00058D8.c)
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 */

__int64 *__fastcall sub_1C001396C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r14
  KIRQL v4; // al
  _QWORD *v5; // rbx
  KIRQL v6; // al
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 ***v9; // rax
  __int64 *result; // rax
  __int64 *v11; // rcx
  _IRP *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 *v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v16; // [rsp+58h] [rbp-8h]
  KIRQL v17; // [rsp+A0h] [rbp+40h]
  KIRQL v18; // [rsp+A8h] [rbp+48h]

  v1 = *(_QWORD *)(a1 + 64);
  v15 = 0LL;
  v16 = 0LL;
  v3 = *(_QWORD *)(v1 + 112) + 352LL * *(unsigned int *)(a1 + 12);
  v16 = &v15;
  v15 = (__int64 *)&v15;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 32));
  v18 = v4;
  v5 = *(_QWORD **)(v3 + 16);
  if ( v5 != (_QWORD *)(v3 + 16) )
  {
    do
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v5 + 2);
      v17 = v6;
      if ( *(v5 - 5) == a1 )
      {
        while ( 1 )
        {
          v7 = sub_1C00058D8(v3, (__int64)(v5 - 7));
          if ( !v7 )
            break;
          v8 = v16;
          v9 = (__int64 ***)(v7 + 21);
          if ( *v16 != (__int64 *)&v15 )
LABEL_16:
            __fastfail(3u);
          v9[1] = v16;
          *v9 = &v15;
          *v8 = v9;
          v16 = (__int64 **)v9;
        }
        v6 = v17;
      }
      KeReleaseSpinLock(v5 + 2, v6);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != (_QWORD *)(v3 + 16) );
    v4 = v18;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 32), v4);
  while ( 1 )
  {
    result = v15;
    if ( v15 == (__int64 *)&v15 )
      return result;
    if ( (__int64 **)v15[1] != &v15 )
      goto LABEL_16;
    v11 = (__int64 *)*v15;
    if ( *(__int64 **)(*v15 + 8) != v15 )
      goto LABEL_16;
    v15 = (__int64 *)*v15;
    v12 = (_IRP *)(result - 21);
    v11[1] = (__int64)&v15;
    *((_DWORD *)result - 30) = -1073741667;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v13 = *(_QWORD *)(a1 + 64);
      v14 = *(_QWORD *)(v13 + 32);
      LOBYTE(v13) = 4;
      sub_1C0005FC0(
        *(_QWORD *)(v1 + 632),
        v13,
        5,
        12,
        (__int64)&unk_1C001E668,
        v14,
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        (char)v12,
        157);
    }
    IofCompleteRequest(v12, 0);
  }
}
