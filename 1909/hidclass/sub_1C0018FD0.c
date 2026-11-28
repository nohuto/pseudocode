/*
 * XREFs of sub_1C0018FD0 @ 0x1C0018FD0
 * Callers:
 *     sub_1C00191C0 @ 0x1C00191C0 (sub_1C00191C0.c)
 * Callees:
 *     sub_1C000ADDC @ 0x1C000ADDC (sub_1C000ADDC.c)
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000AF14 @ 0x1C000AF14 (sub_1C000AF14.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0018A34 @ 0x1C0018A34 (sub_1C0018A34.c)
 */

__int64 __fastcall sub_1C0018FD0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rax
  unsigned int v6; // r12d
  char *v7; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // r15
  KIRQL v11; // bl
  int v12; // edx

  v3 = a2;
  v4 = *(_QWORD *)(a3 + 64) + 32LL;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 5, 11, (__int64)&unk_1C001F448);
  }
  if ( !**(_BYTE **)(v4 + 104) )
  {
    *(_BYTE *)--*(_QWORD *)(v3 + 112) = 0;
    if ( *(int *)(v3 + 48) >= 0 )
      ++*(_QWORD *)(v3 + 56);
  }
  v5 = sub_1C000AF14(v4, **(unsigned __int8 **)(v3 + 112));
  if ( v5 )
  {
    v6 = *(unsigned __int8 *)(v5 + 1);
    v7 = sub_1C000AEB0(v4, *(unsigned __int8 *)(v5 + 1));
    v8 = sub_1C000AE40(v4, v6);
    if ( v7 )
    {
      if ( v8 )
      {
        v10 = *(unsigned int *)(v3 + 56);
        if ( *(int *)(v3 + 48) >= 0 )
        {
          sub_1C000ADDC(v9, (__int64)v7, *(CHAR **)(v3 + 112), v10);
          if ( *((_DWORD *)v7 + 78) )
          {
            v7[228] = 1;
          }
          else
          {
            v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 26);
            sub_1C0010180(*((__m128i **)v7 + 27), *(_QWORD *)(v3 + 112), v10);
            *((_DWORD *)v7 + 56) = v10;
            v7[228] = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)v7 + 26, v11);
          }
        }
        sub_1C0018A34((_QWORD *)v4, v6, *(_QWORD *)(v3 + 112), v10, *(_DWORD *)(v3 + 48));
      }
    }
  }
  ExFreePoolWithTag(*(PVOID *)(v3 + 112), 0);
  IoFreeIrp((PIRP)v3);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v12) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v12, 5, 12, (__int64)&unk_1C001F448);
  }
  return 3221225494LL;
}
