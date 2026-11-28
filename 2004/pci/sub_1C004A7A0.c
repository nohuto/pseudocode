/*
 * XREFs of sub_1C004A7A0 @ 0x1C004A7A0
 * Callers:
 *     sub_1C0046B40 @ 0x1C0046B40 (sub_1C0046B40.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0046020 @ 0x1C0046020 (sub_1C0046020.c)
 *     sub_1C0048B20 @ 0x1C0048B20 (sub_1C0048B20.c)
 *     sub_1C004BEE4 @ 0x1C004BEE4 (sub_1C004BEE4.c)
 */

__int64 __fastcall sub_1C004A7A0(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // r14
  _DWORD *v5; // rbx
  unsigned int v7; // edi
  unsigned int v8; // eax
  int v9; // eax
  _DWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int16 v18; // ax
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v20; // [rsp+80h] [rbp+8h] BYREF
  int v21; // [rsp+88h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 200);
  v4 = *(_QWORD *)(a1 + 136);
  v20 = 0;
  v5 = a2;
  v21 = 0;
  v7 = 0;
  v19 = 0LL;
  do
  {
    v8 = *(_DWORD *)(*(_QWORD *)v5 + 16LL);
    if ( v8 >= 0xD || v8 < 6 )
    {
      switch ( v8 )
      {
        case 1u:
          v11 = *(_DWORD **)(a1 + 200);
          if ( !v11 )
          {
            if ( *(_BYTE *)(a1 + 60) )
            {
              v9 = 13;
            }
            else
            {
              v9 = 7;
              if ( !*(_BYTE *)(a1 + 54) )
                v9 = 6;
            }
            goto LABEL_6;
          }
          switch ( *v11 )
          {
            case 4:
              v9 = 8;
              goto LABEL_6;
            case 5:
              v9 = 9;
              goto LABEL_6;
            case 6:
              v9 = 10;
              goto LABEL_6;
            case 7:
              v9 = 11;
              goto LABEL_6;
            case 8:
              v9 = 12;
              goto LABEL_6;
          }
          break;
        case 3u:
          v9 = *(unsigned __int8 *)(a1 + 41);
          goto LABEL_6;
        case 4u:
          v9 = *(unsigned __int8 *)(a1 + 42);
          goto LABEL_6;
        case 5u:
          v9 = *(unsigned __int8 *)(a1 + 43);
          goto LABEL_6;
        case 0xDu:
          if ( !v3 )
            break;
          if ( (*(_DWORD *)(v3 + 96) & 1) == 0 )
            goto LABEL_97;
          goto LABEL_19;
        case 0x11u:
          if ( !v3 )
            break;
          if ( !*(_WORD *)(v3 + 112) )
            goto LABEL_14;
          v5[5] = -1;
          goto LABEL_7;
        case 0x12u:
          if ( (*(_DWORD *)(v4 + 72) & 8) == 0 || !v3 )
            break;
          if ( (*(_BYTE *)(v3 + 809) & 1) == 0 )
            goto LABEL_14;
          v5[5] = -1;
          goto LABEL_7;
        case 0x13u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
            break;
          v12 = *(_QWORD *)(a1 + 200);
          if ( !v12 || (*(_BYTE *)(v12 + 809) & 1) != 0 )
            break;
          v9 = *(_DWORD *)(v3 + 124);
          goto LABEL_6;
        case 0x14u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
            break;
          v13 = *(_QWORD *)(a1 + 200);
          if ( !v13 || (*(_BYTE *)(v13 + 809) & 1) != 0 )
            break;
          v9 = *(_DWORD *)(v3 + 128);
          goto LABEL_6;
        case 0x15u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
            break;
          v14 = *(_QWORD *)(a1 + 200);
          if ( !v14 || (*(_BYTE *)(v14 + 809) & 1) != 0 )
            break;
          v9 = *(_DWORD *)(v3 + 136);
          goto LABEL_6;
        case 0x16u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
            break;
          v15 = *(_QWORD *)(a1 + 200);
          if ( !v15 || (*(_BYTE *)(v15 + 809) & 1) != 0 )
            break;
          v9 = *(_DWORD *)(v3 + 140) & 0x1E0;
          goto LABEL_6;
        case 0x17u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
            break;
          v16 = *(_QWORD *)(a1 + 200);
          if ( !v16 || (*(_BYTE *)(v16 + 809) & 1) != 0 )
            break;
          v9 = *(unsigned __int16 *)(v3 + 825);
          goto LABEL_6;
        case 0x18u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
            break;
          v17 = *(_QWORD *)(a1 + 200);
          if ( !v17 || (*(_BYTE *)(v17 + 809) & 1) != 0 || *(_DWORD *)v3 != 4 )
            break;
          v9 = *(_DWORD *)(v3 + 845);
          goto LABEL_6;
        case 0x1Du:
          if ( !v3 )
            break;
          if ( *(_WORD *)(v3 + 272) )
            goto LABEL_14;
          if ( *(_DWORD *)v3 == 4 && (unsigned int)sub_1C0046020(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
LABEL_97:
            *(_QWORD *)(v5 + 5) = 1LL;
          else
LABEL_19:
            *(_QWORD *)(v5 + 5) = 2LL;
          break;
        case 0x1Eu:
          if ( !v3 )
            break;
          if ( (*(_DWORD *)(v3 + 52) & 0x20) == 0 )
            goto LABEL_14;
          v5[5] = -1;
          goto LABEL_7;
        case 0x1Fu:
          if ( !v3 )
            break;
          v9 = sub_1C004BEE4(v3, a2, a3);
LABEL_6:
          v5[5] = v9;
          goto LABEL_7;
        case 0x20u:
          if ( !v3 )
            break;
          v18 = 0;
          v20 = 0;
          a2 = (_DWORD *)*(unsigned __int16 *)(v3 + 272);
          if ( (_WORD)a2 )
          {
            sub_1C000AB60(*(_QWORD *)(v3 + 8), (unsigned __int8 *)&v20, (_DWORD)a2 + 4, 2u);
            v18 = v20;
          }
          v5[5] = v18;
          goto LABEL_7;
        case 0x21u:
          if ( !v3 )
            break;
          if ( *(_WORD *)(v3 + 276) )
          {
            v5[5] = -1;
LABEL_7:
            v5[6] = 0;
          }
          else
          {
LABEL_14:
            *(_QWORD *)(v5 + 5) = 0LL;
          }
          break;
        case 0x22u:
          *(_QWORD *)&v19 = *(_QWORD *)(a1 + 128);
          BYTE8(v19) = 0;
          v21 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v19,
                 &v21) < 0
            || (v9 = -1, !BYTE8(v19)) )
          {
            v9 = 0;
          }
          goto LABEL_6;
        case 0x24u:
          v9 = sub_1C0048B20(a1);
          goto LABEL_6;
        default:
          break;
      }
    }
    ++v7;
    v5 += 8;
  }
  while ( v7 < 0x23 );
  return 0LL;
}
