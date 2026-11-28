/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18009755C
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x180097A90 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x180097E08 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x180097E28 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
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
  LONG right; // eax
  char v19; // dl
  int v20; // r11d
  char v21; // r13
  LONG left; // edx
  LONG v23; // eax
  int v24; // eax
  int v25; // r8d
  LONG v26; // edx
  LONG v27; // eax
  int v28; // eax
  LONG v29; // eax
  LONG v30; // eax
  int v31; // r9d
  LONG v32; // eax
  int v33; // edx
  int v34; // esi
  int v35; // esi
  char v36; // cl
  LONG v38; // eax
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
  if ( LayoutPos || !a8 )
  {
    v16 = a7;
    v17 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      right = a7->right;
      if ( right <= v15->right )
        right = v15->right;
    }
    else
    {
      right = 0;
    }
    v19 = *(_BYTE *)a5;
    v20 = v49.right - right;
    if ( LayoutPos == 2 && a8 )
    {
      v21 = 1;
      if ( (v17 & 1) != 0 )
      {
        left = a7->left;
        if ( a7->left <= a9->left )
          left = a9->left;
      }
      else
      {
        left = 0;
      }
      v23 = v15->left;
      if ( v15->left <= a9->right )
        v23 = a9->right;
      v24 = left + a8->cx + v23;
      v19 = *(_BYTE *)a5;
      v25 = v24 + v49.left;
      goto LABEL_19;
    }
  }
  else
  {
    v16 = a7;
    v17 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v26 = a7->right;
      if ( v26 <= a9->right )
        v26 = a9->right;
    }
    else
    {
      v26 = 0;
    }
    v27 = Margin->right;
    if ( v27 <= a9->left )
      v27 = a9->left;
    v28 = v26 + a8->cx + v27;
    v19 = *(_BYTE *)a5;
    v20 = v49.right - v28;
  }
  v21 = 1;
  if ( (v19 & 1) != 0 )
  {
    v29 = v16->left;
    if ( v16->left <= v15->left )
      v29 = v15->left;
  }
  else
  {
    v29 = 0;
  }
  v25 = v29 + v49.left;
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
    v31 = v49.bottom - (bottom + a8->cy + top);
LABEL_22:
    if ( (v19 & 2) != 0 )
    {
      v32 = v16->top;
      if ( v32 <= v15->top )
        v32 = v15->top;
    }
    else
    {
      v32 = 0;
    }
    goto LABEL_24;
  }
LABEL_19:
  if ( (v19 & 8) != 0 )
  {
    v30 = v16->bottom;
    if ( v30 <= v15->bottom )
      v30 = v15->bottom;
  }
  else
  {
    v30 = 0;
  }
  v31 = v49.bottom - v30;
  if ( LayoutPos != 3 || !a8 )
    goto LABEL_22;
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
  v32 = v41 + a8->cy + v42;
LABEL_24:
  v33 = v32 + v49.top;
  if ( v20 - v25 < (int)v12 || v31 - v33 < SHIDWORD(v12) )
  {
    v47 = 0;
    v21 = 0;
    v46 = 0;
    goto LABEL_32;
  }
  if ( LayoutPos )
  {
    v34 = LayoutPos - 1;
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        v43 = v35 - 1;
        if ( v43 )
        {
          if ( v43 == 1 )
          {
            v14->bottom = v14->top;
            v14->right = v14->left;
          }
          goto LABEL_31;
        }
        v33 = v31 - HIDWORD(v12);
        v16->bottom = v15->top;
        v14->bottom = v31 - HIDWORD(v12);
        v36 = v17 | 8;
      }
      else
      {
        v25 = v20 - v12;
        v16->right = v15->left;
        v14->right = v20 - v12;
        v36 = v17 | 4;
      }
    }
    else
    {
      v44 = v15->bottom;
      v31 = HIDWORD(v12) + v33;
      v14->top = HIDWORD(v12) + v33;
      v36 = v17 | 2;
      v16->top = v44;
    }
  }
  else
  {
    v38 = v15->right;
    v20 = v12 + v25;
    v14->left = v12 + v25;
    v36 = v17 | 1;
    v16->left = v38;
  }
  *(_BYTE *)a5 = v36;
LABEL_31:
  v47 = v31 - v33;
  v46 = v20 - v25;
LABEL_32:
  LODWORD(v45) = v25;
  DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)cx, cy, v52, v45, v33, v46, v47, v12);
  SafeRelease<DirectUI::Value>(&v48);
  return v21;
}
