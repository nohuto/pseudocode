/*
 * XREFs of sub_1C002A300 @ 0x1C002A300
 * Callers:
 *     sub_1C002A230 @ 0x1C002A230 (sub_1C002A230.c)
 * Callees:
 *     sub_1C00027C0 @ 0x1C00027C0 (sub_1C00027C0.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C001396C @ 0x1C001396C (sub_1C001396C.c)
 *     sub_1C0013B38 @ 0x1C0013B38 (sub_1C0013B38.c)
 *     sub_1C0014444 @ 0x1C0014444 (sub_1C0014444.c)
 *     sub_1C0014CF8 @ 0x1C0014CF8 (sub_1C0014CF8.c)
 *     sub_1C0017EA0 @ 0x1C0017EA0 (sub_1C0017EA0.c)
 *     sub_1C001A4C0 @ 0x1C001A4C0 (sub_1C001A4C0.c)
 *     sub_1C001BB44 @ 0x1C001BB44 (sub_1C001BB44.c)
 *     sub_1C001CC10 @ 0x1C001CC10 (sub_1C001CC10.c)
 *     sub_1C001D610 @ 0x1C001D610 (sub_1C001D610.c)
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 *     sub_1C002D5E0 @ 0x1C002D5E0 (sub_1C002D5E0.c)
 *     sub_1C002D8B0 @ 0x1C002D8B0 (sub_1C002D8B0.c)
 *     sub_1C0032840 @ 0x1C0032840 (sub_1C0032840.c)
 *     sub_1C0032BCC @ 0x1C0032BCC (sub_1C0032BCC.c)
 */

__int64 __fastcall sub_1C002A300(__int64 a1, __int64 a2)
{
  void *v4; // rdx
  __int64 v5; // rbp
  int *v6; // rbx
  __int64 v7; // r14
  char v8; // r12
  int v9; // edi
  void (__fastcall *v10)(_QWORD, _QWORD); // rax
  int v11; // eax
  void (__fastcall *v12)(_QWORD, __int64); // rax
  int v13; // edx
  PVOID v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _IRP *v17; // rcx
  int v18; // r8d
  int v19; // r9d
  int v20; // eax
  __int64 v21; // rbp
  __int64 v22; // r10
  int v23; // r9d
  unsigned int v24; // ecx
  unsigned int v25; // r9d
  _QWORD *PoolWithTag; // rdi
  int v27; // eax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  _QWORD *v33; // rcx
  unsigned __int64 v34; // rdx
  int v36; // [rsp+20h] [rbp-78h]
  char v37; // [rsp+40h] [rbp-58h]
  _QWORD v38[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = &unk_1C001E178;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v4) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v4, 4, 71, (__int64)&unk_1C001E178);
    v4 = &unk_1C001E178;
  }
  v5 = *(_QWORD *)(a2 + 184);
  v6 = (int *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 96) + 32LL;
  v8 = *(_BYTE *)(v5 + 1);
  switch ( v8 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 19:
    case 20:
    case 23:
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C00027C0(
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 632LL),
          4,
          4,
          72,
          (__int64)&unk_1C001E178,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          a2,
          27,
          *(_BYTE *)(v5 + 1));
      break;
    default:
      break;
  }
  switch ( v8 )
  {
    case 0:
      v9 = sub_1C002D250(v7, a1 + 32);
      if ( v9 >= 0 )
      {
        v10 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v6 + 15);
        if ( v10 )
        {
          if ( v10 != MmBadPointer )
            v10(*((_QWORD *)v6 + 16), 0LL);
        }
      }
      goto LABEL_80;
    case 1:
    case 2:
    case 23:
      v13 = *(_DWORD *)(a1 + 36);
      *v6 = v13;
      *(_DWORD *)(a1 + 36) = 6;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        sub_1C0014444(
          *(_QWORD *)(v7 + 600),
          4,
          4,
          73,
          (__int64)&unk_1C001E178,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v13);
        v13 = *v6;
      }
      if ( v13 == 3 )
      {
        sub_1C0032BCC(a1 + 32);
      }
      else if ( v13 != 5 )
      {
        if ( v13 != 6 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          v37 = v13;
          LOBYTE(v13) = 2;
          sub_1C0014444(
            *(_QWORD *)(v7 + 600),
            v13,
            4,
            75,
            (__int64)&unk_1C001E178,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            v37);
        }
        goto LABEL_39;
      }
      sub_1C001396C(a1 + 32);
      v14 = *(PVOID *)(v7 + 80);
      if ( v14 && v14 != MmBadPointer )
        sub_1C0013B38((__int64)v14 + 352 * *(unsigned int *)(a1 + 44));
      v38[1] = v38;
      v38[0] = v38;
      sub_1C001A4C0(a1 + 32, v38);
      while ( 1 )
      {
        v15 = v38[0];
        if ( (_QWORD *)v38[0] == v38 )
          break;
        if ( *(_QWORD **)(v38[0] + 8LL) != v38
          || (v16 = *(_QWORD *)v38[0], *(_QWORD *)(*(_QWORD *)v38[0] + 8LL) != v38[0]) )
        {
          __fastfail(3u);
        }
        v38[0] = *(_QWORD *)v38[0];
        *(_QWORD *)(v16 + 8) = v38;
        v17 = (_IRP *)(v15 - 168);
        *((_DWORD *)v17 + 12) = -1073741810;
        IofCompleteRequest(v17, 0);
      }
      sub_1C001CC10((_QWORD *)v7, (__int64 *)(a1 + 32));
      sub_1C001D610((_QWORD *)v7, (__int64 *)(a1 + 32));
      sub_1C001BB44(v7, a1 + 32, v18, v19);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C000D830(
          *(_QWORD *)(v7 + 600),
          4,
          4,
          74,
          (__int64)&unk_1C001E178,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          *(_DWORD *)(a1 + 168));
LABEL_39:
      if ( v8 == 2 )
        sub_1C0032840(v7, a1 + 32);
      v9 = 0;
      goto LABEL_80;
    case 3:
      if ( *(_DWORD *)(a1 + 36) != 6 )
        goto LABEL_15;
      v20 = *v6;
      *(_DWORD *)(a1 + 36) = *v6;
      if ( v20 != 3 )
        goto LABEL_15;
      sub_1C002D8B0(a1 + 32, v4);
      sub_1C002D5E0(a1 + 32);
      v9 = 0;
      goto LABEL_80;
    case 4:
      if ( *v6 == 1 )
        goto LABEL_15;
      sub_1C0032BCC(a1 + 32);
      sub_1C0013B38(*(_QWORD *)(v7 + 80) + 352LL * *(unsigned int *)(a1 + 44));
      v12 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
      *(_DWORD *)(a1 + 36) = 5;
      if ( !v12 || v12 == MmBadPointer )
        goto LABEL_15;
      v12(*(_QWORD *)(a1 + 160), 1LL);
      v9 = 0;
      goto LABEL_80;
    case 5:
      v11 = *(_DWORD *)(a1 + 36);
      v9 = 0;
      *v6 = v11;
      v6[1] = 4;
      goto LABEL_80;
    case 6:
      if ( *(_DWORD *)(a1 + 36) == 4 )
        *(_DWORD *)(a1 + 36) = *v6;
LABEL_15:
      v9 = 0;
      goto LABEL_80;
    case 7:
      if ( *(_DWORD *)(v5 + 8) != 4 )
        goto LABEL_79;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        ObfReferenceObject(*((PVOID *)v6 + 6));
        PoolWithTag[1] = *((_QWORD *)v6 + 6);
        *(_DWORD *)PoolWithTag = 1;
        *(_QWORD *)(a2 + 56) = PoolWithTag;
        v9 = 0;
      }
      else
      {
        v9 = -1073741670;
      }
      goto LABEL_80;
    case 8:
      v28 = *(_QWORD *)(a2 + 184);
      v29 = *(_QWORD **)(v28 + 8);
      if ( *v29 == 0x4C3325E62C4E2E88LL && v29[1] == 0x813607E6823D2F88uLL )
      {
        v30 = *(_QWORD *)(v28 + 24);
        if ( *(_WORD *)v30 != 48 )
          goto LABEL_79;
        if ( !*(_WORD *)(v30 + 2) )
          goto LABEL_79;
        v31 = *(_QWORD *)(v30 + 32);
        if ( !v31 )
          goto LABEL_79;
        *(_QWORD *)(a1 + 152) = v31;
        *(_QWORD *)(a1 + 160) = *(_QWORD *)(v30 + 40);
        v9 = 0;
      }
      else
      {
        if ( *v29 != 0x4BC269ACF5C315A5LL )
          goto LABEL_79;
        if ( v29[1] != 0x4BF47645B6D07992LL )
          goto LABEL_79;
        v32 = *(_QWORD *)(v28 + 24);
        if ( *(_WORD *)v32 != 40 || !*(_WORD *)(v32 + 2) )
          goto LABEL_79;
        v9 = 0;
        *(_QWORD *)(v32 + 32) = HidP_GetCaps;
      }
      goto LABEL_80;
    case 9:
      v21 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
      if ( v21 )
      {
        v22 = *(_QWORD *)(a1 + 96);
        v23 = 0;
        *(_OWORD *)v21 = *(_OWORD *)(v22 + 256);
        *(_OWORD *)(v21 + 16) = *(_OWORD *)(v22 + 272);
        *(_OWORD *)(v21 + 32) = *(_OWORD *)(v22 + 288);
        *(_OWORD *)(v21 + 48) = *(_OWORD *)(v22 + 304);
        v24 = *(_DWORD *)(v21 + 4) & 0xFFFFFF03 | 0x80;
        *(_DWORD *)(v21 + 4) = v24;
        *(_DWORD *)(v21 + 8) = *(_DWORD *)(a1 + 40);
        if ( !*(_BYTE *)(a1 + 288) )
          v23 = 256;
        v25 = v24 & 0xFFFFFEFF | v23 | 0x200;
        *(_DWORD *)(v21 + 4) = v25;
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
          sub_1C0017EA0(
            *(_QWORD *)(v22 + 632),
            (v25 >> 12) & 1,
            (v25 >> 13) & 1,
            (v25 >> 10) & 1,
            v36,
            *(_QWORD *)(v22 + 32),
            *(_DWORD *)(v21 + 44),
            *(_DWORD *)(v21 + 48),
            (v25 & 0x400) != 0,
            (v25 & 0x800) != 0,
            (v25 & 0x1000) != 0,
            (v25 & 0x2000) != 0);
        v9 = 0;
        *(_QWORD *)(a2 + 56) = v21;
      }
      else
      {
        v9 = -1073741438;
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      goto LABEL_80;
    case 19:
      v9 = sub_1C002AAD0(a1, a2);
      goto LABEL_80;
    case 20:
      v27 = *(_DWORD *)(a1 + 36);
      if ( v27 == 4 )
      {
        *(_QWORD *)(a2 + 56) |= 4uLL;
        goto LABEL_64;
      }
      if ( v27 == 6 )
      {
        *(_QWORD *)(a2 + 56) |= 1uLL;
        v9 = 0;
        goto LABEL_80;
      }
      if ( (unsigned int)(v27 - 7) > 1 )
      {
LABEL_64:
        v9 = 0;
        goto LABEL_80;
      }
      *(_QWORD *)(a2 + 56) |= 8uLL;
      v9 = 0;
LABEL_80:
      *(_DWORD *)(a2 + 48) = v9;
      IofCompleteRequest((PIRP)a2, 0);
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741637 )
      {
        v34 = 0x1C0000000uLL;
        switch ( v8 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 8:
          case 9:
          case 19:
          case 20:
          case 23:
            if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
              return (unsigned int)v9;
            sub_1C0014CF8(
              *(_QWORD *)(v7 + 600),
              *((_QWORD *)v6 + 8),
              4,
              76,
              (__int64)&unk_1C001E178,
              *(_QWORD *)(*((_QWORD *)v6 + 8) + 32LL),
              v6[2],
              *((_QWORD *)v6 + 6),
              a2,
              27,
              v8,
              v9);
            break;
          default:
            break;
        }
      }
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v34) = 5;
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v34, 4, 77, (__int64)&unk_1C001E178);
      }
      return (unsigned int)v9;
    case 21:
      v33 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x43646948u);
      if ( v33 )
      {
        *v33 = 0LL;
        v33[1] = 0LL;
        v33[2] = 0LL;
        *((_DWORD *)v33 + 4) = 15;
        v9 = 0;
        *(_OWORD *)v33 = xmmword_1C00205C8;
        *((_DWORD *)v33 + 5) = *(_DWORD *)(v7 + 440);
        *(_QWORD *)(a2 + 56) = v33;
      }
      else
      {
        v9 = -1073741670;
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      goto LABEL_80;
    default:
LABEL_79:
      v9 = *(_DWORD *)(a2 + 48);
      goto LABEL_80;
  }
}
