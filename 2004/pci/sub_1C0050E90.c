/*
 * XREFs of sub_1C0050E90 @ 0x1C0050E90
 * Callers:
 *     sub_1C0050DC0 @ 0x1C0050DC0 (sub_1C0050DC0.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00511E0 @ 0x1C00511E0 (sub_1C00511E0.c)
 *     sub_1C00688D8 @ 0x1C00688D8 (sub_1C00688D8.c)
 *     sub_1C00695C8 @ 0x1C00695C8 (sub_1C00695C8.c)
 */

__int64 __fastcall sub_1C0050E90(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // rsi
  unsigned int v6; // edx
  _WORD *v7; // rax
  ULONG v8; // r8d
  unsigned __int16 v10; // cx
  __int64 (__fastcall *v11)(__int64, _QWORD); // rax
  unsigned int v12; // eax
  __m128 *PoolWithTag; // rax
  __int64 v14; // rcx
  int v15; // ecx
  __int16 v16; // ax
  __int64 v17; // rcx
  int v18; // [rsp+70h] [rbp+18h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v18 = 0;
  v19 = 0LL;
  v2 = 256;
  while ( 1 )
  {
    if ( v2 < 0x100u || (v2 & 3) != 0 || v2 > 0xFFCu )
      return 3221225628LL;
    v5 = *(_QWORD *)(a1 + 8);
    sub_1C000AB60(v5, (unsigned __int8 *)&v18, v2, 4u);
    if ( (unsigned __int16)v18 == 2 )
      break;
    if ( (_WORD)v18
      && ((unsigned __int16)v18 < 0x19u || (unsigned __int16)v18 >= 0x1Bu)
      && ((unsigned __int16)v18 < 4u || (unsigned __int16)v18 >= 9u) )
    {
      if ( (unsigned __int16)v18 != 3 )
      {
        if ( (unsigned __int16)v18 != 0xFFFF )
        {
          switch ( (__int16)v18 )
          {
            case 1:
              *(_WORD *)(a1 + 112) = v2;
              goto LABEL_10;
            case 9:
              goto LABEL_29;
            case 11:
              sub_1C000AB60(v5, (unsigned __int8 *)&v19, v2, 8u);
              v16 = *(_WORD *)(v5 + 36);
              if ( (v16 == -32634 || v16 == 5140) && WORD2(v19) == 4660 )
              {
                if ( !*(_WORD *)(a1 + 1792) )
                  *(_WORD *)(a1 + 1792) = v2;
                *(_QWORD *)(v5 + 1424) &= 0xFFFFFEFF7FBFFFFFuLL;
              }
              goto LABEL_10;
            case 13:
              *(_WORD *)(a1 + 272) = v2;
              goto LABEL_10;
            case 14:
              *(_WORD *)(a1 + 264) = v2;
              goto LABEL_10;
            case 15:
              *(_WORD *)(a1 + 276) = v2;
              goto LABEL_10;
            case 16:
              *(_WORD *)(a1 + 376) = v2;
              goto LABEL_10;
            case 19:
              *(_WORD *)(a1 + 280) = v2;
              goto LABEL_10;
            case 21:
              sub_1C00695C8(v5, v2);
              goto LABEL_10;
            case 23:
              *(_WORD *)(a1 + 1746) = v2;
              goto LABEL_10;
            case 24:
              if ( *(_DWORD *)a1 <= 0xAu )
              {
                v15 = 1699;
                if ( _bittest(&v15, *(_DWORD *)a1) )
                  *(_WORD *)(a1 + 1780) = v2;
              }
              goto LABEL_10;
            case 27:
              *(_WORD *)(a1 + 278) = v2;
              goto LABEL_10;
            case 30:
              *(_WORD *)(a1 + 1794) = v2;
              goto LABEL_10;
            case 31:
              v14 = *(_QWORD *)(a1 + 8);
              *(_WORD *)(a1 + 282) = v2;
              sub_1C000AB60(v14, (unsigned __int8 *)(a1 + 288), v2 + 4, 4u);
              goto LABEL_10;
            case 41:
              v17 = *(_QWORD *)(a1 + 8);
              *(_WORD *)(a1 + 316) = v2;
              sub_1C00688D8(v17);
              goto LABEL_10;
            default:
              goto LABEL_10;
          }
        }
        if ( v2 == 256 )
          return 0LL;
        return 3221225628LL;
      }
      *(_WORD *)(a1 + 100) = v2;
    }
LABEL_10:
    if ( !byte_1C00358E0 )
    {
      v6 = 0;
      v7 = &unk_1C0034010;
      while ( *v7 != (_WORD)v18 )
      {
        ++v6;
        v7 += 8;
        if ( v6 >= 0x11 )
          goto LABEL_14;
      }
      v10 = v7[1];
      if ( !v10 )
      {
        v11 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v7 + 1);
        if ( !v11 || (v10 = v11(v5, v2)) == 0 )
        {
LABEL_14:
          v8 = 4;
          goto LABEL_15;
        }
      }
      v8 = v10;
LABEL_15:
      RtlClearBits(a2, v2, v8);
    }
    v2 = HIWORD(v18) >> 4;
    if ( !(HIWORD(v18) >> 4) )
      return 0LL;
  }
LABEL_29:
  *(_WORD *)(a1 + 312) = v2;
  v12 = (unsigned __int16)sub_1C00511E0(v5, v2) - 12;
  *(_DWORD *)(a1 + 1852) = v12;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x42696350u);
  *(_QWORD *)(a1 + 1856) = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, *(unsigned int *)(a1 + 1852));
    goto LABEL_10;
  }
  return 3221225626LL;
}
