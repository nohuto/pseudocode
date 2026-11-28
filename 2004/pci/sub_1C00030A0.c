/*
 * XREFs of sub_1C00030A0 @ 0x1C00030A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001D60 @ 0x1C0001D60 (sub_1C0001D60.c)
 *     sub_1C00021FC @ 0x1C00021FC (sub_1C00021FC.c)
 *     sub_1C0003418 @ 0x1C0003418 (sub_1C0003418.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C0005D80 @ 0x1C0005D80 (sub_1C0005D80.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 *     sub_1C0019144 @ 0x1C0019144 (sub_1C0019144.c)
 *     sub_1C0024560 @ 0x1C0024560 (sub_1C0024560.c)
 */

__int64 __fastcall sub_1C00030A0(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // eax
  unsigned int v6; // edi
  unsigned int v7; // r15d
  __int64 v8; // r10
  int v9; // ecx
  unsigned int v10; // esi
  KIRQL v11; // r14
  KSPIN_LOCK *v13; // rdi
  KIRQL v14; // al
  __int64 v15; // rcx
  KIRQL v16; // r14
  char v17; // bp
  __int64 v18; // rdx
  __int64 v19; // r8

  v3 = a2[4];
  if ( !v3 )
  {
    if ( (a2[2] & 0x400000) != 0 && a2[6] == 6 )
      sub_1C0024560(a3);
    return 0LL;
  }
  if ( v3 != 1 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(a2) = 2;
      sub_1C00021FC(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), (_DWORD)a2, a3, 10);
    }
    return 3221225659LL;
  }
  v6 = a2[6];
  v7 = a2[8];
  if ( v6 - 1 > 3 )
    return 3221225485LL;
  if ( v6 == *(_DWORD *)(a3 + 1096) )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(a2) = 2;
      sub_1C00021FC(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), (_DWORD)a2, a3, 11);
    }
    return 0LL;
  }
  v8 = *(_QWORD *)(a3 + 144);
  v9 = *(_DWORD *)(v8 + 4);
  if ( v9 == 1 )
  {
    v10 = -1073741823;
    switch ( v6 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1128) )
        {
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          {
            LOBYTE(a2) = 2;
            sub_1C000BF48(*(_QWORD *)(v8 + 864), (_DWORD)a2, 6, 13, (__int64)&unk_1C0029B28, a3);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v13 = (KSPIN_LOCK *)(a3 + 1392);
          v10 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1392));
          v15 = *(_QWORD *)(a3 + 144);
          v16 = v14;
          *(_QWORD *)(a3 + 1128) = a1;
          v17 = sub_1C000BBD0(v15, 1LL);
          if ( !v17 )
            sub_1C0019144(a3);
          KeReleaseSpinLock(v13, v16);
          if ( v17 )
            sub_1C0001D60(a3, v18, v19);
        }
        return v10;
      case 2u:
      case 3u:
        sub_1C000BBD0(*(_QWORD *)(a3 + 144), 2LL);
        break;
      case 4u:
        break;
      default:
        return v10;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1384));
    if ( (*(_DWORD *)(a3 + 1400) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFEFFFFFFFuLL);
      sub_1C0005C00(*(_QWORD *)(a3 + 144), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1384), v11);
    v10 = sub_1C0003418(a3, v6, v7, a1);
    sub_1C0005C00(*(_QWORD *)(a3 + 144), 1LL);
    return v10;
  }
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(a2) = 2;
    sub_1C0005D80(*(_QWORD *)(v8 + 864), (_DWORD)a2, 6, 12, (__int64)&unk_1C0029B28, a3, v9);
  }
  return 3221225486LL;
}
