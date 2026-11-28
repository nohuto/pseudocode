/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18006663C
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800662B0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18007CAC0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     floorf_0 @ 0x1801228C6 (floorf_0.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x18039CC8C (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 */

void __fastcall CBrowserProgressAggregator::_UpdateTarget(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // esi
  int v7; // ebp
  DWORD TickCount; // r14d
  int i; // edi
  struct _DSA *v10; // rcx
  int v11; // edx
  int j; // edi
  struct _DSA *v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  int *v17; // rax
  int v18; // ecx
  HWND v19; // rcx
  int v20; // ecx
  struct PROGRESS_DATA *ItemPtr; // rax
  CBrowserProgressAggregator *v22; // rcx
  _DWORD *v23; // rax
  int v24; // eax
  float v25; // xmm0_4
  HWND v26; // rcx
  float v27; // xmm1_4
  int v28; // r8d
  float v29; // xmm0_4
  float v30; // xmm4_4
  int v31; // ecx
  float v32; // xmm2_4
  float v33; // xmm0_4
  float v34; // xmm3_4

  if ( !*(_DWORD *)(a1 + 96) )
  {
    if ( *(_DWORD *)(a1 + 88) )
      return;
    v6 = 0;
    v7 = 0;
    TickCount = GetTickCount();
    for ( i = 0; ; ++i )
    {
      v10 = *(struct _DSA **)(a1 + 120);
      if ( v10 )
      {
        v11 = *(_DWORD *)v10;
      }
      else
      {
        v11 = 0;
        v10 = 0LL;
      }
      if ( i >= v11 )
        break;
      ItemPtr = (struct PROGRESS_DATA *)g_pfn_DSA_GetItemPtr(v10, i);
      v22 = (CBrowserProgressAggregator *)(TickCount - *((_DWORD *)ItemPtr + 12));
      if ( (unsigned int)v22 >= 0x5DC )
      {
        v7 += *((_DWORD *)ItemPtr + 6);
        v6 += *((_DWORD *)ItemPtr + 5);
        if ( *((_DWORD *)ItemPtr + 7) == 1 )
          CBrowserProgressAggregator::_IncrementOnTimer(v22, ItemPtr);
      }
    }
    for ( j = 0; ; ++j )
    {
      v13 = *(struct _DSA **)(a1 + 120);
      if ( v13 )
      {
        v14 = *(_DWORD *)v13;
      }
      else
      {
        v14 = 0;
        v13 = 0LL;
      }
      if ( j >= v14 )
        break;
      v23 = g_pfn_DSA_GetItemPtr(v13, j);
      if ( TickCount - v23[12] >= 0x5DC )
      {
        v27 = 0.0;
        if ( v23[9] )
          v27 = (float)(int)v23[8] / (float)(int)v23[9];
        v28 = v23[6];
        v29 = 0.0;
        v30 = 0.0;
        v31 = v23[5];
        if ( v28 )
        {
          v30 = (float)v28;
          v29 = (float)v31 / (float)v28;
        }
        if ( v29 > v27 )
        {
          v32 = 0.0;
          v33 = (float)(v29 - v27) * v30;
          if ( v33 > 0.0 )
          {
            v34 = (float)(v31 - v6 + v7) - (float)(v30 * v27);
            if ( v34 > 0.0 && v34 >= v33 )
              v32 = v33 / v34;
          }
          *(float *)(a1 + 128) = 1.0 - (float)((float)(1.0 - *(float *)(a1 + 128)) * (float)(1.0 - v32));
          v28 = v23[6];
          v31 = v23[5];
        }
        v23[9] = v28;
        v23[8] = v31;
      }
    }
  }
  v15 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  *a2 = v15;
  v16 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  *a3 = v16;
  v17 = *(int **)(a1 + 120);
  if ( v17 )
    v18 = *v17;
  else
    v18 = 0;
  if ( !v18 || *(_DWORD *)(a1 + 96) )
  {
    v19 = *(HWND *)(a1 + 104);
    if ( v19 )
    {
      PostMessageW(v19, *(_DWORD *)(a1 + 112), 0x2710uLL, 10000LL);
      v17 = *(int **)(a1 + 120);
    }
    if ( v17 )
      v20 = *v17;
    else
      v20 = 0;
    if ( !v20 )
      CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)(a1 + 8));
  }
  else
  {
    v24 = MulDiv(10000, 99, 100);
    v25 = floorf_0((float)v24 * *(float *)(a1 + 128));
    v26 = *(HWND *)(a1 + 104);
    if ( v26 )
      PostMessageW(v26, *(_DWORD *)(a1 + 112), (int)v25, 10000LL);
  }
}
