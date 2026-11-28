/*
 * XREFs of sub_1C003F8D0 @ 0x1C003F8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002294 @ 0x1C0002294 (sub_1C0002294.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003EF14 @ 0x1C003EF14 (sub_1C003EF14.c)
 *     sub_1C003F0C8 @ 0x1C003F0C8 (sub_1C003F0C8.c)
 *     sub_1C003F29C @ 0x1C003F29C (sub_1C003F29C.c)
 *     sub_1C003F618 @ 0x1C003F618 (sub_1C003F618.c)
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0041CF8 @ 0x1C0041CF8 (sub_1C0041CF8.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     sub_1C004A418 @ 0x1C004A418 (sub_1C004A418.c)
 *     sub_1C0053130 @ 0x1C0053130 (sub_1C0053130.c)
 *     sub_1C00537F0 @ 0x1C00537F0 (sub_1C00537F0.c)
 */

__int64 __fastcall sub_1C003F8D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v6; // edi
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // ebp
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // rdi
  void (__fastcall *v17)(_QWORD, __int64, __int64); // rax
  _DWORD *v18; // r14
  __int64 v19; // rdx
  _DWORD *v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 v23; // rdi
  ULONGLONG v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  bool v27; // zf
  int v28; // r9d
  int v29; // r9d
  int v30; // r8d
  __int64 v31; // r10
  unsigned int v32; // r8d
  __int64 v33; // rcx
  int v34; // edx
  __int64 v35; // r9
  __int64 v36; // rax
  ULONGLONG Start; // [rsp+78h] [rbp+20h] BYREF

  Start = 0LL;
  result = sub_1C0041DC0(a3, 1LL);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(a3 + 728) & 0x40) == 0 )
      v6 = sub_1C003F0C8(a3);
    if ( v6 < 0 )
      goto LABEL_68;
    v9 = *(_DWORD *)(a3 + 728) & 0x40;
    _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x40uLL);
    v10 = *(_QWORD *)(a3 + 144);
    if ( v10 )
    {
      v6 = sub_1C003EF14(v10, v7, v8);
      if ( v6 < 0 )
        goto LABEL_68;
      v13 = 6;
      v14 = *(_QWORD *)(a3 + 144);
      v15 = v14 + 776;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v16 = *(_QWORD *)(v14 + 928);
        if ( v16 )
        {
          if ( v14 && ((*(_DWORD *)v16 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v16 + 1744) )
            sub_1C0002294(a3);
          if ( !v9 )
          {
            v17 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v16 + 40);
            if ( v17 )
            {
              v18 = (_DWORD *)(v16 + 1468);
              v17(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 952LL), v16 + 1468, v16 + 1472);
              v12 = *(unsigned int *)(v16 + 1468);
              if ( *(_DWORD *)v16 == 5 )
              {
                if ( (_DWORD)v12 )
                {
                  v26 = ((unsigned __int64)(v12 & 0x3FF) << (5 * (((unsigned int)v12 >> 10) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v28, HIDWORD(v26));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v29, v26);
                  else
                    v29 = v28 + 32;
                  v30 = v12 & 0xFFFFE3FF;
                  if ( v29 >= 10 )
                  {
                    v31 = (v29 - 5) / 5u;
                    do
                    {
                      v26 >>= 5;
                      v30 ^= ((unsigned __int16)v30 ^ (unsigned __int16)(v30 + 1024)) & 0x1C00;
                      --v31;
                    }
                    while ( v31 );
                  }
                  v32 = (v30 ^ v26) & 0x3FF ^ v30;
                  v33 = ((((unsigned __int64)v32 >> 16) & 0x3FF) << (5 * ((v32 >> 26) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v34, HIDWORD(v33));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v11, v33);
                  else
                    v11 = (unsigned int)(v34 + 32);
                  v12 = v32 & 0xE3FFFFFF;
                  if ( (int)v11 >= 10 )
                  {
                    v11 = ((int)v11 - 5) / 5u;
                    v35 = (unsigned int)v11;
                    do
                    {
                      v33 >>= 5;
                      v12 = ((unsigned int)v12 ^ ((_DWORD)v12 + 0x4000000)) & 0x1C000000 ^ (unsigned int)v12;
                      --v35;
                    }
                    while ( v35 );
                  }
                  *v18 = v12 ^ (v12 ^ ((_DWORD)v33 << 16)) & 0x3FF0000;
                }
                else
                {
                  *v18 = 0;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v6 = sub_1C00537F0(0LL, v7, v8);
      if ( v6 < 0 )
        goto LABEL_68;
      v6 = sub_1C0053130(*(_QWORD *)(a3 + 136));
      if ( v6 < 0 )
        goto LABEL_68;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      if ( !*(_QWORD *)qword_1C0035900 && !*((_WORD *)qword_1C0035900 + 4) )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(a3 + 136) + 8LL);
        if ( *(_QWORD *)(v25 + 16) == *(_QWORD *)(v25 + 24) && !*(_BYTE *)(a3 + 292) && !*(_BYTE *)(a3 + 296) )
        {
          RtlAreBitsClear((PRTL_BITMAP)(v25 + 40), 1u, 0xFFu);
          v36 = *(_QWORD *)(a3 + 136);
          *(_DWORD *)(a3 + 296) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v36 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent(&Object, 0, 0);
      KeLeaveCriticalRegion();
      if ( v7 )
      {
        v15 = v7 + 20;
        v13 = *(_DWORD *)(v7 + 16);
      }
      else
      {
        v15 = 0LL;
        v13 = 0;
      }
    }
    if ( (*(_BYTE *)(a3 + 728) & 4) != 0 || (v6 = sub_1C004A418(a3, v11, v12), v6 >= 0) )
    {
      if ( !v15 )
      {
LABEL_38:
        v6 = 0;
        sub_1C0041C6C(a3, 1LL);
        return (unsigned int)v6;
      }
      v19 = *(_QWORD *)(a3 + 680);
      if ( v19 )
      {
        v20 = *(_DWORD **)(v19 + 312);
        if ( *v20 != 2 )
        {
          if ( *v20 == 1 )
          {
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v19 + 40));
            v19 = *(_QWORD *)(a3 + 680);
          }
          v6 = sub_1C003F29C(a3, v19, v15, v13, *(struct _RTL_RANGE_LIST **)(v19 + 40));
          if ( v6 < 0 )
            goto LABEL_68;
        }
        *v20 = 1;
      }
      v21 = *(_QWORD *)(a3 + 688);
      if ( !v21 )
        goto LABEL_31;
      v22 = *(_QWORD *)(v21 + 312);
      if ( v22 == 2 )
        goto LABEL_30;
      if ( v22 == 1 )
      {
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v21 + 40));
        v21 = *(_QWORD *)(a3 + 688);
      }
      v6 = sub_1C003F618(a3, v21, v15, v13, *(PRTL_RANGE_LIST *)(v21 + 40));
      if ( v6 >= 0 )
      {
LABEL_30:
        *(_QWORD *)(*(_QWORD *)(a3 + 688) + 312LL) = 1LL;
LABEL_31:
        v23 = v15 + 20LL * v13;
        while ( v15 < v23 )
        {
          if ( ((*(_BYTE *)v15 - 3) & 0xFB) == 0 && (*(_BYTE *)(v15 + 2) & 0x40) != 0 )
          {
            v24 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v15, &Start);
            if ( (*(_BYTE *)(v15 + 2) & 4) != 0 )
            {
              *(_QWORD *)(a3 + 712) = Start;
              *(_QWORD *)(a3 + 720) = v24;
            }
            else
            {
              *(_DWORD *)(a3 + 704) = Start;
              *(_DWORD *)(a3 + 708) = v24;
            }
          }
          v15 += 20LL;
        }
        goto LABEL_38;
      }
    }
LABEL_68:
    sub_1C0041CF8(a3, 1LL);
    return (unsigned int)v6;
  }
  return result;
}
