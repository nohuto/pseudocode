/*
 * XREFs of sub_1C005441C @ 0x1C005441C
 * Callers:
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 * Callees:
 *     sub_1C001B82C @ 0x1C001B82C (sub_1C001B82C.c)
 *     sub_1C006016C @ 0x1C006016C (sub_1C006016C.c)
 *     sub_1C0064634 @ 0x1C0064634 (sub_1C0064634.c)
 *     sub_1C0064EFC @ 0x1C0064EFC (sub_1C0064EFC.c)
 */

char __fastcall sub_1C005441C(__int64 a1, _BYTE *a2, unsigned __int8 *a3)
{
  int v4; // eax
  ULONG SetBits; // eax
  __int64 v8; // rdx
  unsigned __int8 v9; // r14
  unsigned __int8 v10; // r12
  unsigned __int8 v11; // bp
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r8
  int v15; // eax
  int v17; // eax
  __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-30h]
  int v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+88h] [rbp+20h] BYREF

  v21 = 0;
  v20 = 0;
  v4 = *(_DWORD *)(a1 + 1200);
  if ( (v4 & 1) == 0 )
  {
    if ( (*(_QWORD *)(a1 + 728) & 0x800000000LL) != 0 )
    {
      *a2 = *(_BYTE *)(a1 + 292) + 1;
      goto LABEL_29;
    }
LABEL_3:
    if ( (unsigned __int8)*(_DWORD *)(a1 + 296) != 255 )
    {
      SetBits = RtlFindSetBits(
                  (PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL),
                  1u,
                  (unsigned __int8)*(_DWORD *)(a1 + 296) + 1);
      v9 = *(_BYTE *)(a1 + 296);
      v10 = v9 + 1;
      if ( SetBits == -1 )
      {
        v11 = 0;
      }
      else
      {
        v9 = SetBits - 1;
        v11 = SetBits - v10;
      }
      v12 = *(_DWORD *)(a1 + 292);
      if ( (unsigned __int8)v12 != v9 )
      {
        *a3 = v9;
        *a2 = v12 + 1;
        v13 = a1;
        do
        {
          v14 = *(_QWORD *)(v13 + 144);
          if ( !v14 || v9 <= (unsigned int)(unsigned __int8)*(_DWORD *)(v13 + 296) )
            break;
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          {
            LODWORD(v19) = v9 | *(_DWORD *)(v13 + 292) & 0xFFFF00;
            LODWORD(v18) = *(_DWORD *)(v13 + 292);
            sub_1C001B82C(*(_QWORD *)(a1 + 864), v8, 4u, 0x19u, (__int64)&unk_1C0029B38, v18, v13, v19);
            v14 = *(_QWORD *)(v13 + 144);
          }
          LOBYTE(v8) = v9;
          sub_1C006016C(v14, v8);
          v13 = *(_QWORD *)(v13 + 104);
        }
        while ( v13 );
        v15 = *(_DWORD *)(a1 + 1200);
        if ( (v15 & 1) != 0 && (v15 & 2) != 0 )
        {
          if ( v11 )
            sub_1C0064634(a1 + 1008, v10, v11 + (unsigned int)v10 - 1);
        }
        return 0;
      }
      goto LABEL_12;
    }
    v17 = *(_DWORD *)(a1 + 292);
    if ( (unsigned __int8)v17 == 255 )
    {
LABEL_12:
      *a2 = 0;
      *a3 = 0;
      return 0;
    }
    *a2 = v17 + 1;
LABEL_29:
    *a3 = *(_BYTE *)(a1 + 296);
    return 0;
  }
  if ( (v4 & 2) != 0 )
    goto LABEL_3;
  if ( (int)sub_1C0064EFC(a1 + 1008, &v20, &v21) >= 0 )
  {
    *a2 = v20;
    *a3 = v21;
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  return 1;
}
