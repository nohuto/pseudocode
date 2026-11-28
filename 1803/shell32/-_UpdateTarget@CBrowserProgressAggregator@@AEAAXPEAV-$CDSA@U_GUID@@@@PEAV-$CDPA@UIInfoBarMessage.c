/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18006994C
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800697A0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18006A5F0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x1800DC77C (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 *     floorf_0 @ 0x1800ECC18 (floorf_0.c)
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
  int v19; // eax
  float v20; // xmm0_4
  HWND v21; // rcx
  struct PROGRESS_DATA *ItemPtr; // rax
  CBrowserProgressAggregator *v23; // rcx
  _DWORD *v24; // rax
  HWND v25; // rcx
  int v26; // ecx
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
      v23 = (CBrowserProgressAggregator *)(TickCount - *((_DWORD *)ItemPtr + 12));
      if ( (unsigned int)v23 >= 0x5DC )
      {
        v7 += *((_DWORD *)ItemPtr + 6);
        v6 += *((_DWORD *)ItemPtr + 5);
        if ( *((_DWORD *)ItemPtr + 7) == 1 )
          CBrowserProgressAggregator::_IncrementOnTimer(v23, ItemPtr);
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
      v24 = g_pfn_DSA_GetItemPtr(v13, j);
      if ( TickCount - v24[12] >= 0x5DC )
      {
        v27 = 0.0;
        if ( v24[9] )
          v27 = (float)(int)v24[8] / (float)(int)v24[9];
        v28 = v24[6];
        v29 = 0.0;
        v30 = 0.0;
        v31 = v24[5];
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
          v28 = v24[6];
          v31 = v24[5];
        }
        v24[9] = v28;
        v24[8] = v31;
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
    v25 = *(HWND *)(a1 + 104);
    if ( v25 )
    {
      PostMessageW(v25, *(_DWORD *)(a1 + 112), 0x2710uLL, 10000LL);
      v17 = *(int **)(a1 + 120);
    }
    if ( v17 )
      v26 = *v17;
    else
      v26 = 0;
    if ( !v26 )
      CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)(a1 + 8));
  }
  else
  {
    v19 = MulDiv(10000, 99, 100);
    v20 = floorf_0((float)v19 * *(float *)(a1 + 128));
    v21 = *(HWND *)(a1 + 104);
    if ( v21 )
      PostMessageW(v21, *(_DWORD *)(a1 + 112), (int)v20, 10000LL);
  }
}
