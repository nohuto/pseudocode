/*
 * XREFs of sub_1C0048460 @ 0x1C0048460
 * Callers:
 *     sub_1C0046B40 @ 0x1C0046B40 (sub_1C0046B40.c)
 * Callees:
 *     sub_1C000489C @ 0x1C000489C (sub_1C000489C.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0046020 @ 0x1C0046020 (sub_1C0046020.c)
 *     sub_1C0048B20 @ 0x1C0048B20 (sub_1C0048B20.c)
 *     sub_1C0048B88 @ 0x1C0048B88 (sub_1C0048B88.c)
 *     sub_1C0048BEC @ 0x1C0048BEC (sub_1C0048BEC.c)
 *     sub_1C004BEE4 @ 0x1C004BEE4 (sub_1C004BEE4.c)
 *     sub_1C006A3DC @ 0x1C006A3DC (sub_1C006A3DC.c)
 *     sub_1C006A4C4 @ 0x1C006A4C4 (sub_1C006A4C4.c)
 */

__int64 __fastcall sub_1C0048460(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v5; // r13
  __int64 v6; // r14
  char v7; // r12
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned __int8 v13; // r11
  __int64 v14; // r8
  unsigned __int8 v15; // r10
  unsigned __int8 v16; // di
  unsigned __int8 v17; // si
  __int64 v18; // r9
  int v19; // eax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  bool v27; // cl
  unsigned __int16 v28; // ax
  int v29; // edx
  __int16 v30; // dx
  unsigned __int8 v31; // cl
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // [rsp+30h] [rbp-78h] BYREF
  int v36; // [rsp+34h] [rbp-74h]
  __int64 v37; // [rsp+38h] [rbp-70h]
  __int64 v38; // [rsp+40h] [rbp-68h]
  __int128 v39; // [rsp+48h] [rbp-60h] BYREF
  char v40; // [rsp+B0h] [rbp+8h] BYREF
  unsigned __int16 v41; // [rsp+B8h] [rbp+10h] BYREF
  int v42; // [rsp+C0h] [rbp+18h] BYREF
  int v43; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  v41 = 0;
  v40 = 0;
  v43 = 0;
  v42 = 0;
  v5 = 0LL;
  v35 = 0;
  v39 = 0LL;
  if ( v2 )
    v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(a1 + 192);
  v7 = 0;
  v38 = v6;
  if ( v6 )
    v7 = *(_BYTE *)(v6 + 24);
  v8 = *(_QWORD *)(a1 + 136);
  v37 = v8;
  v36 = 0;
  while ( 2 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      case 1:
        v10 = sub_1C0048B88(a1, &v42, 0x1C0000000uLL);
        v8 = v37;
        if ( v10 < 0 )
          goto LABEL_16;
        v11 = v42;
        goto LABEL_14;
      case 2:
        v19 = sub_1C0048BEC(a1, &v43, 0x1C0000000uLL);
        v8 = v37;
        if ( v19 < 0 )
          goto LABEL_16;
        v11 = v43;
        goto LABEL_14;
      case 3:
        v11 = *(unsigned __int8 *)(a1 + 41);
        goto LABEL_14;
      case 4:
        v11 = *(unsigned __int8 *)(a1 + 42);
        goto LABEL_14;
      case 5:
        v11 = *(unsigned __int8 *)(a1 + 43);
        goto LABEL_14;
      case 6:
        if ( v2 )
        {
          v11 = (*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
        }
        else
        {
          if ( !v6 )
            goto LABEL_16;
          v11 = (*(unsigned __int16 *)(v6 + 16) >> 5) & 7;
        }
        goto LABEL_14;
      case 7:
        if ( v2 )
        {
          v11 = *(_DWORD *)(v2 + 48) & 7;
        }
        else
        {
          if ( !v6 )
            goto LABEL_16;
          v11 = *(_DWORD *)(v6 + 20) & 7;
        }
        goto LABEL_14;
      case 8:
        if ( v2 )
        {
          v11 = (*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
        }
        else
        {
          if ( !v6 )
            goto LABEL_16;
          v11 = (*(unsigned __int16 *)(v6 + 16) >> 12) & 7;
        }
        goto LABEL_14;
      case 9:
        if ( v5 )
        {
          v11 = *(_WORD *)(v5 + 16) & 0xF;
        }
        else
        {
          if ( !v7 )
            goto LABEL_16;
          v11 = *(_WORD *)(v6 + 34) & 0xF;
        }
        goto LABEL_14;
      case 0xA:
        if ( v5 )
        {
          v11 = (*(unsigned __int16 *)(v5 + 16) >> 4) & 0x3F;
        }
        else
        {
          if ( !v7 )
            goto LABEL_16;
          v11 = (*(unsigned __int16 *)(v6 + 34) >> 4) & 0x3F;
        }
        goto LABEL_14;
      case 0xB:
        if ( v5 )
        {
          v11 = *(_DWORD *)(v5 + 12) & 0xF;
        }
        else
        {
          if ( !v7 )
            goto LABEL_16;
          v11 = *(_DWORD *)(v6 + 28) & 0xF;
        }
        goto LABEL_14;
      case 0xC:
        if ( v5 )
        {
          v11 = (*(_DWORD *)(v5 + 12) >> 4) & 0x3F;
        }
        else
        {
          if ( !v7 )
            goto LABEL_16;
          v11 = (*(_DWORD *)(v6 + 28) >> 4) & 0x3F;
        }
        goto LABEL_14;
      case 0xD:
        if ( !v2 )
        {
          if ( v7 )
          {
            if ( (*(_DWORD *)(v6 + 36) & 1) != 0 )
LABEL_101:
              *(_QWORD *)(a2 + 20) = 2LL;
            else
LABEL_162:
              *(_QWORD *)(a2 + 20) = 1LL;
          }
          goto LABEL_16;
        }
        v11 = (*(_DWORD *)(v2 + 96) & 1) + 1;
LABEL_14:
        *(_DWORD *)(a2 + 20) = v11;
        goto LABEL_15;
      case 0xE:
        v20 = (*(_BYTE *)(a1 + 1009) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 56) )
          v20 = *(_BYTE *)(a1 + 1009) == 2;
        v21 = v20 | 4;
        if ( !*(_BYTE *)(a1 + 57) )
          v21 = v20;
        v8 = v37;
        if ( !v21 )
          goto LABEL_16;
        *(_DWORD *)(a2 + 20) = v21;
        goto LABEL_15;
      case 0xF:
        if ( !*(_DWORD *)(a1 + 1040) )
          goto LABEL_16;
        v11 = *(_DWORD *)(a1 + 1044);
        goto LABEL_14;
      case 0x10:
        v13 = 0;
        v14 = a1 + 492;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 6LL;
        do
        {
          if ( *(_BYTE *)(v14 - 3) )
          {
            switch ( *(_BYTE *)(v14 - 3) )
            {
              case 1:
                ++v13;
                break;
              case 3:
                if ( (*(_BYTE *)v14 & 4) != 0 )
                {
                  if ( *(__int64 *)(v14 + 20) > 0xFFFFFFFFLL )
                    ++v17;
                  else
                    ++v16;
                }
                else
                {
                  ++v15;
                }
                break;
              case 7:
                v30 = *(_WORD *)v14 & 4;
                if ( !v30 )
                  ++v15;
                v31 = v17 + 1;
                if ( !v30 )
                  v31 = v17;
                v17 = v31;
                break;
            }
          }
          v14 += 32LL;
          --v18;
        }
        while ( v18 );
        v6 = v38;
        v8 = v37;
        *(_DWORD *)(a2 + 20) = v13 | ((v15 | ((v16 | (v17 << 8)) << 8)) << 8);
        goto LABEL_15;
      case 0x11:
        if ( v2 )
        {
          *(_DWORD *)(a2 + 20) = -(*(_WORD *)(v2 + 112) != 0);
LABEL_15:
          *(_DWORD *)(a2 + 24) = 0;
          goto LABEL_16;
        }
        if ( v6 )
        {
          if ( *(_WORD *)(v6 + 40) )
          {
            *(_DWORD *)(a2 + 20) = -1;
            goto LABEL_15;
          }
LABEL_69:
          *(_QWORD *)(a2 + 20) = 0LL;
        }
LABEL_16:
        a2 += 32LL;
        if ( (unsigned int)++v36 < 0x23 )
          continue;
        return 0LL;
      case 0x12:
        if ( (*(_DWORD *)(v8 + 72) & 8) == 0 || !v2 )
          goto LABEL_16;
        if ( (*(_BYTE *)(v2 + 809) & 1) == 0 )
          goto LABEL_69;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_15;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
          goto LABEL_16;
        v22 = *(_QWORD *)(a1 + 200);
        if ( !v22 || (*(_BYTE *)(v22 + 809) & 1) != 0 )
          goto LABEL_16;
        v11 = *(_DWORD *)(v2 + 124);
        goto LABEL_14;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
          goto LABEL_16;
        v23 = *(_QWORD *)(a1 + 200);
        if ( !v23 || (*(_BYTE *)(v23 + 809) & 1) != 0 )
          goto LABEL_16;
        v11 = *(_DWORD *)(v2 + 128);
        goto LABEL_14;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
          goto LABEL_16;
        v24 = *(_QWORD *)(a1 + 200);
        if ( !v24 || (*(_BYTE *)(v24 + 809) & 1) != 0 )
          goto LABEL_16;
        v11 = *(_DWORD *)(v2 + 136);
        goto LABEL_14;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
          goto LABEL_16;
        v25 = *(_QWORD *)(a1 + 200);
        if ( !v25 || (*(_BYTE *)(v25 + 809) & 1) != 0 )
          goto LABEL_16;
        v11 = *(_DWORD *)(v2 + 140) & 0x1E0;
        goto LABEL_14;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
          goto LABEL_16;
        v26 = *(_QWORD *)(a1 + 200);
        if ( !v26 || (*(_BYTE *)(v26 + 809) & 1) != 0 )
          goto LABEL_16;
        v11 = *(unsigned __int16 *)(v2 + 825);
        goto LABEL_14;
      case 0x18:
        goto LABEL_16;
      case 0x19:
        v27 = 1;
        if ( v6 )
          v27 = dword_1C0034704 != 0;
        v11 = 0;
        if ( v27 )
          v11 = -1;
        goto LABEL_14;
      case 0x1A:
        if ( !v2 || !*(_WORD *)(v2 + 376) )
          goto LABEL_16;
        v32 = sub_1C006A4C4(a1, v8, 0x1C0000000uLL);
        if ( v32 < 0 )
        {
          *(_QWORD *)(a2 + 20) = 1LL;
          goto LABEL_11;
        }
        if ( *(_BYTE *)(v2 + 379) > *(_BYTE *)(*(_QWORD *)(a1 + 144) + 352LL) )
        {
          *(_QWORD *)(a2 + 20) = 3LL;
          goto LABEL_11;
        }
        v33 = sub_1C006A3DC(a1);
        v8 = v37;
        if ( v33 )
          *(_QWORD *)(a2 + 20) = (*(_QWORD *)(a1 + 1400) >> 25) & 4LL;
        else
          *(_QWORD *)(a2 + 20) = 2LL;
        goto LABEL_16;
      case 0x1D:
        if ( !v2 )
          goto LABEL_16;
        if ( *(_WORD *)(v2 + 272) )
          goto LABEL_69;
        if ( *(_DWORD *)v2 == 4 )
        {
          v34 = sub_1C0046020(a1, (const WCHAR *)L"AcsNotRequired");
          v8 = v37;
          if ( v34 == 2 )
            goto LABEL_162;
        }
        goto LABEL_101;
      case 0x1E:
        if ( !v2 )
          goto LABEL_16;
        if ( !*(_WORD *)(v2 + 264) )
          goto LABEL_69;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_15;
      case 0x1F:
        if ( !v2 )
          goto LABEL_16;
        v9 = sub_1C004BEE4(v2, v8, 0x1C0000000uLL);
LABEL_9:
        *(_DWORD *)(a2 + 20) = v9;
        goto LABEL_10;
      case 0x20:
        if ( !v2 )
          goto LABEL_16;
        v28 = 0;
        v41 = 0;
        v29 = *(unsigned __int16 *)(v2 + 272);
        if ( (_WORD)v29 )
        {
          sub_1C000AB60(*(_QWORD *)(v2 + 8), (unsigned __int8 *)&v41, v29 + 4, 2u);
          v28 = v41;
        }
        v8 = v37;
        *(_DWORD *)(a2 + 20) = v28;
        goto LABEL_15;
      case 0x21:
        if ( !v2 )
          goto LABEL_16;
        if ( !*(_WORD *)(v2 + 276) )
          goto LABEL_69;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_15;
      case 0x22:
        *(_QWORD *)&v39 = *(_QWORD *)(a1 + 128);
        BYTE8(v39) = 0;
        v35 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v39,
               &v35) < 0
          || (v9 = -1, !BYTE8(v39)) )
        {
          v9 = 0;
        }
        goto LABEL_9;
      case 0x23:
        if ( !v2 )
          goto LABEL_16;
        if ( (int)sub_1C000489C((int *)v2, &v40) >= 0 && v40 )
        {
          *(_DWORD *)(a2 + 20) = -1;
LABEL_10:
          *(_DWORD *)(a2 + 24) = 0;
LABEL_11:
          v8 = v37;
        }
        else
        {
          v8 = v37;
          *(_QWORD *)(a2 + 20) = 0LL;
        }
        goto LABEL_16;
      case 0x24:
        v11 = sub_1C0048B20(a1, v8, 0x1C0000000uLL);
        v8 = v37;
        goto LABEL_14;
      default:
        return 0LL;
    }
  }
}
