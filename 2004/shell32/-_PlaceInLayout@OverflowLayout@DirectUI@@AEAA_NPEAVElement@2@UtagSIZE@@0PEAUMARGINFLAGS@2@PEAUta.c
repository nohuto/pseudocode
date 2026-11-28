/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x1800A7310
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x1800A7090 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1800A7578 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x1800A75A4 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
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
  struct tagRECT *v13; // r15
  const struct tagRECT *Margin; // r12
  struct tagRECT *v15; // r11
  char v16; // dl
  LONG v17; // eax
  char v18; // r14
  int v19; // r10d
  char v20; // r13
  LONG v21; // eax
  int v22; // r8d
  LONG v23; // eax
  int v24; // r9d
  LONG v25; // eax
  int v26; // ecx
  LONG v27; // eax
  char v28; // dl
  LONG v30; // ecx
  LONG v31; // eax
  int v32; // esi
  int v33; // esi
  LONG right; // ecx
  LONG left; // eax
  LONG bottom; // ecx
  LONG top; // eax
  LONG v38; // ecx
  LONG v39; // eax
  int v40; // esi
  LONG v41; // eax
  struct DirectUI::Element *v42; // [rsp+20h] [rbp-48h]
  int v43; // [rsp+30h] [rbp-38h]
  int v44; // [rsp+38h] [rbp-30h]
  struct DirectUI::Value *v45; // [rsp+40h] [rbp-28h] BYREF
  struct tagRECT v46; // [rsp+48h] [rbp-20h]
  LONG cy; // [rsp+C4h] [rbp+5Ch]
  int v49; // [rsp+C8h] [rbp+60h]

  v49 = (int)a4;
  cy = a3.cy;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  v13 = a6;
  Margin = DirectUI::Element::GetMargin(a4, &v45);
  v46 = *a6;
  if ( !LayoutPos && a8 )
  {
    v15 = a7;
    v16 = *(_BYTE *)a5;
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
    v18 = *(_BYTE *)a5;
    if ( left <= a9->left )
      left = a9->left;
    v19 = v46.right - (right + a8->cx + left);
  }
  else
  {
    v15 = a7;
    v16 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v17 = a7->right;
      if ( v17 <= Margin->right )
        v17 = Margin->right;
    }
    else
    {
      v17 = 0;
    }
    v18 = *(_BYTE *)a5;
    v19 = v46.right - v17;
    if ( LayoutPos == 2 && a8 )
    {
      v20 = 1;
      if ( (v16 & 1) != 0 )
      {
        v30 = a7->left;
        if ( a7->left <= a9->left )
          v30 = a9->left;
      }
      else
      {
        v30 = 0;
      }
      v31 = Margin->left;
      if ( Margin->left <= a9->right )
        v31 = a9->right;
      v22 = v30 + a8->cx + v31 + v46.left;
      goto LABEL_9;
    }
  }
  v20 = 1;
  if ( (v18 & 1) != 0 )
  {
    v21 = v15->left;
    if ( v15->left <= Margin->left )
      v21 = Margin->left;
  }
  else
  {
    v21 = 0;
  }
  v22 = v21 + v46.left;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v18 & 8) != 0 )
    {
      bottom = v15->bottom;
      if ( bottom <= a9->bottom )
        bottom = a9->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = Margin->bottom;
    if ( top <= a9->top )
      top = a9->top;
    v13 = a6;
    v24 = v46.bottom - (bottom + a8->cy + top);
    goto LABEL_12;
  }
LABEL_9:
  if ( (v18 & 8) != 0 )
  {
    v23 = v15->bottom;
    if ( v23 <= Margin->bottom )
      v23 = Margin->bottom;
  }
  else
  {
    v23 = 0;
  }
  v24 = v46.bottom - v23;
  if ( LayoutPos == 3 && a8 )
  {
    if ( (v18 & 2) != 0 )
    {
      v38 = v15->top;
      if ( v38 <= a9->top )
        v38 = a9->top;
    }
    else
    {
      v38 = 0;
    }
    v39 = Margin->top;
    if ( v39 <= a9->bottom )
      v39 = a9->bottom;
    v25 = v38 + a8->cy + v39;
    goto LABEL_14;
  }
LABEL_12:
  if ( (v18 & 2) != 0 )
  {
    v25 = v15->top;
    if ( v25 <= Margin->top )
      v25 = Margin->top;
  }
  else
  {
    v25 = 0;
  }
LABEL_14:
  v26 = v25 + v46.top;
  if ( v19 - v22 < (int)v12 || v24 - v26 < SHIDWORD(v12) )
  {
    v44 = 0;
    v20 = 0;
    v43 = 0;
    goto LABEL_20;
  }
  if ( LayoutPos )
  {
    v32 = LayoutPos - 1;
    if ( v32 )
    {
      v33 = v32 - 1;
      if ( v33 )
      {
        v40 = v33 - 1;
        if ( v40 )
        {
          if ( v40 == 1 )
          {
            v13->bottom = v13->top;
            v13->right = v13->left;
          }
          goto LABEL_19;
        }
        v26 = v24 - HIDWORD(v12);
        v15->bottom = Margin->top;
        v13->bottom = v24 - HIDWORD(v12);
        v28 = v16 | 8;
      }
      else
      {
        v22 = v19 - v12;
        v15->right = Margin->left;
        v13->right = v19 - v12;
        v28 = v16 | 4;
      }
    }
    else
    {
      v41 = Margin->bottom;
      v24 = HIDWORD(v12) + v26;
      v13->top = HIDWORD(v12) + v26;
      v28 = v16 | 2;
      v15->top = v41;
    }
  }
  else
  {
    v27 = Margin->right;
    v19 = v12 + v22;
    v13->left = v12 + v22;
    v28 = v16 | 1;
    v15->left = v27;
  }
  *(_BYTE *)a5 = v28;
LABEL_19:
  v44 = v24 - v26;
  v43 = v19 - v22;
LABEL_20:
  LODWORD(v42) = v22;
  DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)cx, cy, v49, v42, v26, v43, v44, (int)v45);
  SafeRelease<DirectUI::Value>(&v45);
  return v20;
}
