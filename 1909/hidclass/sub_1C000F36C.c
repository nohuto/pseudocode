/*
 * XREFs of sub_1C000F36C @ 0x1C000F36C
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 *     sub_1C00065E0 @ 0x1C00065E0 (sub_1C00065E0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C000F36C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v6; // edx
  KIRQL v7; // r12
  unsigned int v8; // r14d
  __int64 *v9; // rdi
  __int64 **v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  __int64 *v13; // rcx
  __int64 **v14; // rax
  int v15; // edx

  v4 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 12, 24, (__int64)&unk_1C001F9E8);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1848));
  if ( *(_BYTE *)(a1 + 1856) == 1 )
  {
    v8 = -1073741823;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v6) = 3;
      sub_1C0005FC0(
        *(_QWORD *)(a1 + 600),
        v6,
        12,
        25,
        (__int64)&unk_1C001F9E8,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        1);
    }
  }
  else
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v6) = 4;
      sub_1C00065E0(
        *(_QWORD *)(a1 + 600),
        v6,
        12,
        26,
        (__int64)&unk_1C001F9E8,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3);
    }
    v9 = (__int64 *)(a3 + 168);
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_QWORD *)(a3 + 120) = v4;
    v10 = *(__int64 ***)(a1 + 1872);
    if ( *v10 != (__int64 *)(a1 + 1864) )
      goto LABEL_22;
    *v9 = a1 + 1864;
    *(_QWORD *)(a3 + 176) = v10;
    *v10 = v9;
    *(_QWORD *)(a1 + 1872) = v9;
    v11 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&sub_1C001DC40);
    if ( !v11 )
    {
      v8 = 259;
      goto LABEL_18;
    }
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), v11);
    v8 = -1073741808;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v6) = 2;
      sub_1C0005FC0(
        *(_QWORD *)(a1 + 600),
        v6,
        12,
        27,
        (__int64)&unk_1C001F9E8,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        16);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v12) = 2;
        sub_1C00065E0(
          *(_QWORD *)(a1 + 600),
          v12,
          12,
          28,
          (__int64)&unk_1C001F9E8,
          *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
          *(_DWORD *)(v4 + 8),
          *(_QWORD *)(v4 + 48),
          a3);
      }
    }
    v13 = (__int64 *)*v9;
    if ( *(__int64 **)(*v9 + 8) != v9 || (v14 = *(__int64 ***)(a3 + 176), *v14 != v9) )
LABEL_22:
      __fastfail(3u);
    *v14 = v13;
    v13[1] = (__int64)v14;
  }
LABEL_18:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1848), v7);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v15) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v15, 12, 29, (__int64)&unk_1C001F9E8);
  }
  return v8;
}
