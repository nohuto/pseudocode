/*
 * XREFs of PciPreScanSpreadBridgeExtraResources @ 0x1C0006880
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDDiiiiii @ 0x1C00069CC (WPP_RECORDER_SF_DDDiiiiii.c)
 *     WPP_RECORDER_SF_DDDDDDddddd @ 0x1C001ED94 (WPP_RECORDER_SF_DDDDDDddddd.c)
 *     WPP_RECORDER_SF_DDDDDDii @ 0x1C001EF98 (WPP_RECORDER_SF_DDDDDDii.c)
 */

void __fastcall PciPreScanSpreadBridgeExtraResources(__int64 a1, int a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r10
  __int64 v7; // rcx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r11
  __int64 v11; // rax
  __int64 *v12; // r15
  unsigned int v13; // r12d
  unsigned __int64 v14; // r13
  bool v15; // zf
  unsigned __int64 v16; // r12
  unsigned int v17; // ebp
  __int64 *v18; // rsi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // r8d
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  int v29; // [rsp+20h] [rbp-B8h]
  int v30; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v31; // [rsp+80h] [rbp-58h]
  unsigned __int64 v32; // [rsp+80h] [rbp-58h]
  unsigned __int64 v33; // [rsp+88h] [rbp-50h]
  unsigned __int64 v34; // [rsp+90h] [rbp-48h]
  unsigned int v35; // [rsp+E0h] [rbp+8h]
  int v36; // [rsp+E0h] [rbp+8h]
  unsigned __int64 v38; // [rsp+F8h] [rbp+20h]
  unsigned __int64 v39; // [rsp+F8h] [rbp+20h]

  if ( *(_BYTE *)(a1 + 128) || *(_BYTE *)(a1 + 136) || !*(_BYTE *)(a1 + 96) )
    return;
  v3 = *(_QWORD *)(a1 + 104);
  v4 = 0LL;
  v31 = 0LL;
  LODWORD(v5) = 0;
  if ( *(_BYTE *)(v3 + 88) )
    v6 = 0LL;
  else
    v6 = *(_QWORD *)(v3 + 96);
  v7 = *(_QWORD *)(a1 + 144);
  if ( !v7 && !*(_QWORD *)(a1 + 152) )
  {
    v4 = *(_QWORD *)(a1 + 112);
LABEL_10:
    v31 = v4;
    goto LABEL_11;
  }
  v5 = *(_QWORD *)(a1 + 152) - v7 + 1;
  if ( v5 > v6 )
  {
    v4 = v5 - v6;
    goto LABEL_10;
  }
LABEL_11:
  v8 = 0LL;
  v38 = 0LL;
  LODWORD(v9) = 0;
  if ( *(_BYTE *)(v3 + 120) )
    v10 = 0LL;
  else
    v10 = *(_QWORD *)(v3 + 128);
  v11 = *(_QWORD *)(a1 + 160);
  if ( !v11 && !*(_QWORD *)(a1 + 168) )
  {
    v8 = *(_QWORD *)(a1 + 120);
LABEL_16:
    v38 = v8;
    goto LABEL_17;
  }
  v9 = *(_QWORD *)(a1 + 168) - v11 + 1;
  if ( v9 > v10 )
  {
    v8 = v9 - v10;
    goto LABEL_16;
  }
LABEL_17:
  WPP_RECORDER_SF_DDDiiiiii(a2, *(_DWORD *)(a1 + 52) & 0x1F, v5, v9);
  if ( v4 || v8 )
  {
    v12 = *(__int64 **)(a1 + 16);
    if ( v12 != (__int64 *)(a1 + 16) )
    {
      v13 = 0;
      do
      {
        WPP_RECORDER_SF_DDDDDDddddd(
          a2,
          (unsigned __int8)*(_DWORD *)(a1 + 52) >> 5,
          *((unsigned __int8 *)v12 + 183),
          *((unsigned __int8 *)v12 + 180),
          v29,
          *(_BYTE *)(a1 + 62),
          *(_DWORD *)(a1 + 52) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 52) >> 5,
          *((_BYTE *)v12 + 62),
          *((_DWORD *)v12 + 13) & 0x1F,
          (unsigned __int8)*((_DWORD *)v12 + 13) >> 5,
          *((_BYTE *)v12 + 136),
          *((_BYTE *)v12 + 99),
          *((_BYTE *)v12 + 181),
          *((_BYTE *)v12 + 180),
          *((_BYTE *)v12 + 183));
        if ( !*((_BYTE *)v12 + 136)
          && (*((_BYTE *)v12 + 99) || *((_BYTE *)v12 + 181) || *((_DWORD *)v12 + 44) && *((_DWORD *)v12 + 23) == 5) )
        {
          ++v13;
        }
        v12 = (__int64 *)*v12;
      }
      while ( v12 != (__int64 *)(a1 + 16) );
      v14 = v31;
      v15 = v13 == 0;
      v35 = v13;
      v16 = v38;
      if ( !v15 )
      {
        v17 = v35;
        v18 = *(__int64 **)(a1 + 16);
        v32 = v31 % v35;
        v39 = v14 / v35;
        v19 = v16 / v35;
        v20 = v16 % v35;
        v36 = 0;
        v34 = v20;
        v33 = v19;
        while ( v18 != (__int64 *)(a1 + 16) )
        {
          if ( !*((_BYTE *)v18 + 136)
            && (*((_BYTE *)v18 + 99) || *((_BYTE *)v18 + 181) || *((_DWORD *)v18 + 44) && *((_DWORD *)v18 + 23) == 5) )
          {
            WPP_RECORDER_SF_DDDDDDii(
              a2,
              *((unsigned __int8 *)v18 + 62),
              (unsigned __int8)*(_DWORD *)(a1 + 52) >> 5,
              31,
              v29,
              *(_BYTE *)(a1 + 62),
              *(_DWORD *)(a1 + 52) & 0x1F,
              (unsigned __int8)*(_DWORD *)(a1 + 52) >> 5,
              *((_BYTE *)v18 + 62),
              *((_DWORD *)v18 + 13) & 0x1F,
              (unsigned __int8)*((_DWORD *)v18 + 13) >> 5,
              *(_QWORD *)(v18[13] + 96),
              *(_QWORD *)(v18[13] + 128));
            v21 = v18[13];
            v22 = ++v36;
            if ( !*(_BYTE *)(v21 + 88) && v14 && v39 )
            {
              v23 = v39 + v32;
              if ( v22 != v17 )
                v23 = v39;
              v24 = (v23 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
              if ( v14 < v24 )
              {
                v25 = v23 & 0xFFFFFFFFFFF00000uLL;
                if ( v25 && v14 >= v25 )
                {
                  v14 -= v25;
                  v18[14] = v25;
                }
              }
              else
              {
                v14 -= v24;
                v18[14] = v24;
              }
            }
            if ( !*(_BYTE *)(v21 + 120) && v16 && v33 )
            {
              v26 = v33 + v34;
              if ( v22 != v17 )
                v26 = v33;
              v27 = (v26 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
              if ( v16 < v27 )
              {
                v28 = v26 & 0xFFFFFFFFFFF00000uLL;
                if ( v28 )
                {
                  if ( v16 >= v28 )
                  {
                    v16 -= v28;
                    v18[15] = v28;
                  }
                }
              }
              else
              {
                v16 -= v27;
                v18[15] = v27;
              }
            }
            WPP_RECORDER_SF_DDDDDDii(
              a2,
              *((unsigned __int8 *)v18 + 62),
              (unsigned __int8)*(_DWORD *)(a1 + 52) >> 5,
              32,
              v30,
              *(_BYTE *)(a1 + 62),
              *(_DWORD *)(a1 + 52) & 0x1F,
              (unsigned __int8)*(_DWORD *)(a1 + 52) >> 5,
              *((_BYTE *)v18 + 62),
              *((_DWORD *)v18 + 13) & 0x1F,
              (unsigned __int8)*((_DWORD *)v18 + 13) >> 5,
              v18[14],
              v18[15]);
          }
          v18 = (__int64 *)*v18;
        }
      }
    }
  }
}
