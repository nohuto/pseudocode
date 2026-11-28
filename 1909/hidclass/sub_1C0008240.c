/*
 * XREFs of sub_1C0008240 @ 0x1C0008240
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C0002900 @ 0x1C0002900 (sub_1C0002900.c)
 *     sub_1C0003BE4 @ 0x1C0003BE4 (sub_1C0003BE4.c)
 *     sub_1C000DEF0 @ 0x1C000DEF0 (sub_1C000DEF0.c)
 *     sub_1C000EAD0 @ 0x1C000EAD0 (sub_1C000EAD0.c)
 *     Callback @ 0x1C000EED0 (Callback.c)
 *     sub_1C001BBD8 @ 0x1C001BBD8 (sub_1C001BBD8.c)
 *     sub_1C001BC98 @ 0x1C001BC98 (sub_1C001BC98.c)
 *     sub_1C001BE14 @ 0x1C001BE14 (sub_1C001BE14.c)
 *     sub_1C001BE9C @ 0x1C001BE9C (sub_1C001BE9C.c)
 *     sub_1C001BF24 @ 0x1C001BF24 (sub_1C001BF24.c)
 *     sub_1C001BFAC @ 0x1C001BFAC (sub_1C001BFAC.c)
 * Callees:
 *     sub_1C0003B0C @ 0x1C0003B0C (sub_1C0003B0C.c)
 *     sub_1C0003B64 @ 0x1C0003B64 (sub_1C0003B64.c)
 *     sub_1C0007B60 @ 0x1C0007B60 (sub_1C0007B60.c)
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 *     sub_1C00089A0 @ 0x1C00089A0 (sub_1C00089A0.c)
 *     sub_1C0008C40 @ 0x1C0008C40 (sub_1C0008C40.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 */

__int64 __fastcall sub_1C0008240(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  __int64 v3; // r13
  __int64 result; // rax
  int v5; // eax
  KSPIN_LOCK *v6; // rcx
  unsigned int v7; // esi
  int v8; // r15d
  int v9; // r12d
  __int128 v10; // xmm1
  KIRQL v11; // dl
  __int64 v12; // rbx
  unsigned int v13; // r14d
  unsigned int v14; // edx
  unsigned int v15; // r10d
  int v16; // r9d
  int v17; // r8d
  unsigned int v18; // r11d
  int v19; // edi
  int v20; // edi
  int v21; // eax
  KIRQL v22; // al
  unsigned int v23; // edx
  int v24; // [rsp+20h] [rbp-150h]
  __int64 v25; // [rsp+F0h] [rbp-80h]
  __int128 v26; // [rsp+120h] [rbp-50h]
  KIRQL *v28; // [rsp+1A8h] [rbp+38h]
  unsigned int v29; // [rsp+1B0h] [rbp+40h]

  v28 = a2;
  v2 = *(_DWORD *)(a1 + 1712);
  v3 = a1;
  if ( (v2 & 1) == 0 )
  {
    v5 = v2 | 1;
    v6 = (KSPIN_LOCK *)(a1 + 1704);
    v7 = 0;
    v29 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(v3 + 1688);
      v9 = *(_DWORD *)(v3 + 176);
      v10 = *(_OWORD *)(v3 + 1672);
      v11 = *a2;
      v26 = *(_OWORD *)(v3 + 1656);
      *(_DWORD *)(v3 + 1712) = v5 & 0xFFFFFFFD;
      KeReleaseSpinLock(v6, v11);
      v12 = *(_QWORD *)(v3 + 1692);
      v13 = HIDWORD(v26);
      v14 = DWORD1(v10);
      v15 = v10;
      v16 = DWORD2(v26);
      v17 = DWORD1(v26);
      v18 = v26;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v3 = a1;
        sub_1C00089A0(
          *(_QWORD *)(a1 + 600),
          (DWORD2(v10) >> 1) & 1,
          (DWORD2(v10) >> 2) & 1,
          (DWORD2(v10) >> 3) & 1,
          v24,
          *(_QWORD *)a1,
          BYTE8(v10) & 1,
          (BYTE8(v10) & 2) != 0,
          (BYTE8(v10) & 4) != 0,
          (BYTE8(v10) & 8) != 0,
          (DWORD2(v10) >> 4) & 3,
          (BYTE8(v10) & 0x40) != 0,
          (BYTE8(v10) & 0x80) != 0,
          BYTE9(v10) & 1,
          (WORD4(v10) & 0x200) != 0,
          (WORD4(v10) & 0x400) != 0,
          (WORD4(v10) & 0x800) != 0,
          *(_DWORD *)(a1 + 176),
          *(_BYTE *)(a1 + 1896),
          *(_DWORD *)(a1 + 268),
          *(_DWORD *)(a1 + 272),
          (unsigned int)v26 / 0x2710,
          DWORD1(v26) / 0x2710,
          DWORD2(v26) / 0x2710,
          HIDWORD(v26) / 0x2710,
          (unsigned int)v10 / 0x2710,
          DWORD1(v10) / 0x2710,
          v8,
          SBYTE12(v10));
        v17 = DWORD1(v26);
        v16 = DWORD2(v26);
        v14 = DWORD1(v10);
        v15 = v10;
        v18 = v26;
        v7 = v29;
        v13 = HIDWORD(v26);
      }
      if ( (WORD4(v10) & 0x200) == 0 )
        break;
      if ( v9 == 1 && (BYTE8(v10) & 0x30) == 0x10 && (BYTE8(v10) & 2) == 0 )
      {
        v20 = v9 & (DWORD2(v10) >> 11);
        if ( v20 )
          v13 = v16;
        v7 &= 0xFFFFFFFC;
        HIDWORD(v25) = v13;
        v19 = (v20 ^ 1) + 2;
      }
      else
      {
        if ( (WORD4(v10) & 0x1000) != 0 && (WORD4(v10) & 0x100) != 0 || HIDWORD(v10) == 1 && v8 == 1 )
        {
          v13 = v17;
          HIDWORD(v25) = v17;
          v7 &= 0xFFFFFFFC;
          v19 = 12;
          goto LABEL_42;
        }
        if ( (WORD4(v10) & 0x100) != 0 )
        {
          v21 = (DWORD2(v10) >> 4) & 3;
          if ( v21 == 1 || *(_BYTE *)(v3 + 1896) && v21 )
          {
            HIDWORD(v25) = v17;
            v7 = v7 & 0xFFFFFFFC | 2;
            v13 = v17;
            v19 = 4;
            goto LABEL_42;
          }
        }
        if ( (BYTE8(v10) & 1) != 0 )
        {
          if ( (WORD4(v10) & 0x400) != 0 )
          {
            HIDWORD(v25) = v15;
            v7 = v7 & 0xFFFFFFFC | 2;
            v13 = v15;
            v19 = 5;
            goto LABEL_42;
          }
          v19 = 6;
          goto LABEL_41;
        }
        if ( (BYTE8(v10) & 0x40) != 0 )
        {
          if ( SBYTE8(v10) < 0 )
          {
            v13 = 0;
            HIDWORD(v25) = 0;
            v7 = v7 & 0xFFFFFFFC | 2;
            v19 = 7;
            goto LABEL_42;
          }
          v19 = 8;
          goto LABEL_41;
        }
        if ( (BYTE8(v10) & 4) == 0 || (BYTE8(v10) & 8) == 0 || *(int *)(v3 + 268) <= 0 || *(int *)(v3 + 272) <= 0 )
        {
          v19 = 11;
          goto LABEL_41;
        }
        if ( v14 )
        {
          HIDWORD(v25) = v14;
          v7 = v7 & 0xFFFFFFFC | 2;
          v13 = v14;
          v19 = 9;
        }
        else
        {
          HIDWORD(v25) = v18;
          v7 = v7 & 0xFFFFFFFC | 2;
          v13 = v18;
          v19 = 10;
        }
      }
LABEL_42:
      LODWORD(v25) = v7;
      v29 = v7;
      sub_1C0003B0C(v3, *(_QWORD *)(v3 + 600), v17, v16);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C0008C40(
          *(_QWORD *)(v3 + 600),
          HIDWORD(v12) / 0x2710,
          ((unsigned int)v12 >> 1) & 1,
          (v7 >> 1) & 1,
          v24,
          *(_QWORD *)v3,
          v19,
          v12 & 1,
          v7 & 1,
          HIDWORD(v12) / 0x2710,
          v13 / 0x2710,
          (v12 & 2) != 0,
          (v7 & 2) != 0);
      _InterlockedExchange((volatile __int32 *)(v3 + 1720), v19);
      *(_QWORD *)(v3 + 1692) = v25;
      if ( (v7 & 1) == (v12 & 1) )
      {
        if ( (((unsigned __int8)v12 ^ (unsigned __int8)v7) & 2) == 0 )
          goto LABEL_47;
        sub_1C0007B60(v3, 2, 0);
        if ( v13 != HIDWORD(v12) )
          sub_1C0003B64((_QWORD *)v3, v13);
      }
      else
      {
        if ( (v7 & 1) != 0 )
        {
          sub_1C0007B60(v3, 2, 0);
LABEL_47:
          if ( v13 != HIDWORD(v12) )
            sub_1C0003B64((_QWORD *)v3, v13);
          goto LABEL_49;
        }
        if ( v13 != HIDWORD(v12) )
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            v23 = v13 / 0x2710;
            LOBYTE(v23) = 4;
            sub_1C000A390(*(_QWORD *)(v3 + 600), v23, 9, 48, (__int64)&unk_1C001E188, *(_QWORD *)v3, v13 / 0x2710);
          }
          PoFxSetDeviceIdleTimeout(*(_QWORD *)(v3 + 624), v13);
        }
      }
      sub_1C0007E00(v3, 2, 0);
LABEL_49:
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1704));
      a2 = v28;
      v6 = (KSPIN_LOCK *)(v3 + 1704);
      *v28 = v22;
      v5 = *(_DWORD *)(v3 + 1712);
      if ( (v5 & 2) == 0 )
      {
        result = v5 & 0xFFFFFFFE;
        *(_DWORD *)(v3 + 1712) = result;
        return result;
      }
    }
    v19 = 1;
LABEL_41:
    HIDWORD(v25) = HIDWORD(v12);
    v7 = v7 & 0xFFFFFFFC | 1;
    v13 = HIDWORD(v12);
    goto LABEL_42;
  }
  *(_DWORD *)(a1 + 1712) = v2 | 2;
  result = (__int64)&off_1C0024000;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(a2) = 4;
    return sub_1C000C1A0(*(_QWORD *)(a1 + 600), (_DWORD)a2, 9, 53, (__int64)&unk_1C001E188, *(_QWORD *)a1);
  }
  return result;
}
