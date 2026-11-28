/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x180098DC8
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x180098B10 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x180099040 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x18009906C (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
 */

char __fastcall DirectUI::OverflowLayout::_PlaceInLayout(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct tagSIZE a3,
        struct DirectUI::Element *a4,
        struct DirectUI::MARGINFLAGS *a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagSIZE *a8,
        const struct tagRECT *a9)
{
  unsigned int cx; // edi
  int LayoutPos; // esi
  __int64 v12; // rbx
  const struct tagRECT *Margin; // rax
  struct tagRECT *v14; // r14
  const struct tagRECT *v15; // r15
  struct tagRECT *v16; // r10
  char v17; // cl
  LONG v18; // eax
  char v19; // dl
  int v20; // r11d
  char v21; // r13
  LONG v22; // eax
  int v23; // r8d
  LONG v24; // eax
  int v25; // r9d
  LONG v26; // eax
  int v27; // edx
  LONG v28; // eax
  char v29; // cl
  LONG right; // edx
  LONG left; // eax
  int v33; // eax
  LONG v34; // edx
  LONG v35; // eax
  int v36; // eax
  int v37; // esi
  int v38; // esi
  LONG bottom; // r9d
  LONG top; // eax
  LONG v41; // edx
  LONG v42; // eax
  int v43; // esi
  LONG v44; // eax
  struct DirectUI::Element *v45; // [rsp+20h] [rbp-48h]
  int v46; // [rsp+30h] [rbp-38h]
  int v47; // [rsp+38h] [rbp-30h]
  struct DirectUI::Value *v48; // [rsp+48h] [rbp-20h] BYREF
  struct tagRECT v49; // [rsp+50h] [rbp-18h]
  LONG cy; // [rsp+C4h] [rbp+5Ch]
  int v52; // [rsp+C8h] [rbp+60h]

  v52 = (int)a4;
  cy = a3.cy;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  Margin = DirectUI::Element::GetMargin(a4, &v48);
  v14 = a6;
  v15 = Margin;
  v49 = *a6;
  if ( !LayoutPos && a8 )
  {
    v16 = a7;
    v17 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      right = a7->right;
      if ( right <= a9->right )
        right = a9->right;
    }
    else
    {
      right = 0;
    }
    left = Margin->right;
    if ( left <= a9->left )
      left = a9->left;
    v33 = right + a8->cx + left;
    v19 = *(_BYTE *)a5;
    v20 = v49.right - v33;
  }
  else
  {
    v16 = a7;
    v17 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v18 = a7->right;
      if ( v18 <= v15->right )
        v18 = v15->right;
    }
    else
    {
      v18 = 0;
    }
    v19 = *(_BYTE *)a5;
    v20 = v49.right - v18;
    if ( LayoutPos == 2 && a8 )
    {
      v21 = 1;
      if ( (v17 & 1) != 0 )
      {
        v34 = a7->left;
        if ( a7->left <= a9->left )
          v34 = a9->left;
      }
      else
      {
        v34 = 0;
      }
      v35 = v15->left;
      if ( v15->left <= a9->right )
        v35 = a9->right;
      v36 = v34 + a8->cx + v35;
      v19 = *(_BYTE *)a5;
      v23 = v36 + v49.left;
      goto LABEL_9;
    }
  }
  v21 = 1;
  if ( (v19 & 1) != 0 )
  {
    v22 = v16->left;
    if ( v16->left <= v15->left )
      v22 = v15->left;
  }
  else
  {
    v22 = 0;
  }
  v23 = v22 + v49.left;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v19 & 8) != 0 )
    {
      bottom = v16->bottom;
      if ( bottom <= a9->bottom )
        bottom = a9->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = v15->bottom;
    if ( top <= a9->top )
      top = a9->top;
    v14 = a6;
    v25 = v49.bottom - (bottom + a8->cy + top);
    goto LABEL_12;
  }
LABEL_9:
  if ( (v19 & 8) != 0 )
  {
    v24 = v16->bottom;
    if ( v24 <= v15->bottom )
      v24 = v15->bottom;
  }
  else
  {
    v24 = 0;
  }
  v25 = v49.bottom - v24;
  if ( LayoutPos == 3 && a8 )
  {
    if ( (v19 & 2) != 0 )
    {
      v41 = v16->top;
      if ( v41 <= a9->top )
        v41 = a9->top;
    }
    else
    {
      v41 = 0;
    }
    v42 = v15->top;
    if ( v42 <= a9->bottom )
      v42 = a9->bottom;
    v14 = a6;
    v26 = v41 + a8->cy + v42;
    goto LABEL_14;
  }
LABEL_12:
  if ( (v19 & 2) != 0 )
  {
    v26 = v16->top;
    if ( v26 <= v15->top )
      v26 = v15->top;
  }
  else
  {
    v26 = 0;
  }
LABEL_14:
  v27 = v26 + v49.top;
  if ( v20 - v23 < (int)v12 || v25 - v27 < SHIDWORD(v12) )
  {
    v47 = 0;
    v21 = 0;
    v46 = 0;
    goto LABEL_20;
  }
  if ( LayoutPos )
  {
    v37 = LayoutPos - 1;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        v43 = v38 - 1;
        if ( v43 )
        {
          if ( v43 == 1 )
          {
            v14->bottom = v14->top;
            v14->right = v14->left;
          }
          goto LABEL_19;
        }
        v27 = v25 - HIDWORD(v12);
        v16->bottom = v15->top;
        v14->bottom = v25 - HIDWORD(v12);
        v29 = v17 | 8;
      }
      else
      {
        v23 = v20 - v12;
        v16->right = v15->left;
        v14->right = v20 - v12;
        v29 = v17 | 4;
      }
    }
    else
    {
      v44 = v15->bottom;
      v25 = HIDWORD(v12) + v27;
      v14->top = HIDWORD(v12) + v27;
      v29 = v17 | 2;
      v16->top = v44;
    }
  }
  else
  {
    v28 = v15->right;
    v20 = v12 + v23;
    v14->left = v12 + v23;
    v29 = v17 | 1;
    v16->left = v28;
  }
  *(_BYTE *)a5 = v29;
LABEL_19:
  v47 = v25 - v27;
  v46 = v20 - v23;
LABEL_20:
  LODWORD(v45) = v23;
  DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)cx, cy, v52, v45, v27, v46, v47, v12);
  SafeRelease<DirectUI::Value>(&v48);
  return v21;
}
