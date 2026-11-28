/*
 * XREFs of ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800D9030
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x180408F58 (-_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@.c)
 */

struct tagSIZE __fastcall ColumnBalancingLayout::UpdateDesiredSize(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        struct DirectUI::Surface *a6)
{
  struct DirectUI::Element *v6; // rbx
  unsigned int LayoutChildCount; // r13d
  int v12; // esi
  int v13; // ebx
  int v14; // r12d
  int v15; // ecx
  int v16; // r15d
  int v17; // r10d
  int v18; // eax
  int v19; // edx
  unsigned int v20; // r11d
  int v21; // eax
  int v22; // r14d
  __int64 v23; // r8
  __int64 v24; // r10
  int v25; // edx
  int v26; // r9d
  int v27; // ecx
  int v28; // eax
  int v29; // eax
  int v30; // ecx
  unsigned int v31; // eax
  int v32; // r8d
  int v33; // [rsp+40h] [rbp-38h] BYREF
  int v34; // [rsp+44h] [rbp-34h]
  int v35; // [rsp+48h] [rbp-30h] BYREF
  int v36; // [rsp+4Ch] [rbp-2Ch]

  v6 = a2;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a3);
  if ( !LayoutChildCount )
    goto LABEL_2;
  v33 = 0;
  v35 = 0;
  ColumnBalancingLayout::_CalculateDesiredSizeMetrics(this, a3, a4, (int)a5, a6, &v33, &v35);
  v12 = *((_DWORD *)this + 10);
  if ( v12 <= 0 )
    goto LABEL_2;
  v13 = 1;
  v14 = a4 / v12;
  if ( a4 / v12 < 1 )
    v14 = 1;
  v15 = v35 / v14;
  if ( v35 / v14 <= v33 )
    v15 = v33;
  do
  {
    v16 = v15;
    v17 = 0x7FFFFFFF;
    v36 = 1;
    if ( (int)a5 < v15 )
      v16 = (int)a5;
    v18 = 0;
    v33 = 0x7FFFFFFF;
    if ( (int)a5 >= v15 )
      v18 = v13;
    v19 = 0;
    v13 = v18;
    v20 = 0;
    v21 = 0;
    v35 = 0;
    do
    {
      v22 = v19;
      if ( v21 >= v14 )
        break;
      v34 = 1;
      if ( v19 || !*(_DWORD *)(28LL * v20 + *((_QWORD *)this + 4) + 24) )
      {
        v23 = *((_QWORD *)this + 4);
        v24 = 28LL * v20;
        v25 = *(_DWORD *)(v24 + v23 + 4) + v19;
        if ( !v22 )
          v25 += *(_DWORD *)(v24 + v23 + 12);
        v26 = v25;
        if ( v20 == LayoutChildCount - 1 )
          v27 = 0;
        else
          v27 = *(_DWORD *)(28LL * (v20 + 1) + v23 + 12);
        v28 = *(_DWORD *)(v24 + v23 + 20);
        if ( v28 <= v27 )
          v28 = v27;
        v19 = v28 + v25;
        if ( v19 > v16 )
        {
          if ( !*(_DWORD *)(v24 + v23 + 24) )
          {
            ++v35;
            v29 = v19 - v16;
            v19 = 0;
            v30 = 0;
            if ( v33 < v29 )
              v29 = v33;
            v17 = v29;
            v33 = v29;
            goto LABEL_31;
          }
          v19 = v26;
        }
        v17 = v33;
      }
      v30 = v34;
LABEL_31:
      v31 = v20 + 1;
      if ( !v30 )
        v31 = v20;
      v20 = v31;
      v21 = v35;
      if ( v35 >= v14 && v13 )
      {
        v32 = 0;
        goto LABEL_38;
      }
    }
    while ( v20 < LayoutChildCount );
    v32 = v36;
LABEL_38:
    v15 = v17 + v16;
  }
  while ( !v32 );
  v6 = a2;
  if ( *((_DWORD *)a2 + 1) < a4 )
    a4 = *((_DWORD *)a2 + 1);
  *(_DWORD *)a2 = a4;
  *((_DWORD *)a2 + 1) = v16;
LABEL_2:
  DirectUI::Layout::ClearCacheDirty(this);
  return (struct tagSIZE)v6;
}
