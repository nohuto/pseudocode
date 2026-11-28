/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x1800977A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        LONG a4,
        struct DirectUI::Surface *a5,
        __int64 a6)
{
  LONG v7; // edi
  unsigned int v9; // edx
  char v10; // bl
  struct DirectUI::Value *v11; // rcx
  LONG bottom; // r13d
  LONG v13; // r15d
  LONG left; // r12d
  DirectUI::Element **v15; // rax
  DirectUI::Element *ChildFromLayoutIndex; // rsi
  const struct tagRECT *Margin; // rdi
  int LayoutPos; // eax
  int v19; // r8d
  LONG cx; // ecx
  LONG v21; // edx
  bool v22; // sf
  int v23; // edi
  DirectUI::Element *v24; // rcx
  LONG v25; // esi
  LONG v26; // edi
  int v27; // esi
  int v28; // edi
  DirectUI::Element *v29; // rcx
  LONG v30; // eax
  int v31; // eax
  LONG cy; // edx
  LONG right; // eax
  LONG v35; // eax
  LONG v36; // eax
  LONG top; // eax
  LONG v38; // eax
  LONG v39; // eax
  int v40; // edi
  LONG v41; // eax
  LONG v42; // eax
  struct tagSIZE v43; // rdi
  const struct tagRECT *v44; // rax
  const struct tagRECT *v45; // rdx
  LONG v46; // ecx
  LONG v47; // eax
  LONG v48; // eax
  LONG v49; // eax
  __int64 v50; // [rsp+20h] [rbp-60h]
  struct tagSIZE v51; // [rsp+30h] [rbp-50h] BYREF
  LONG v52; // [rsp+38h] [rbp-48h]
  __int64 v53; // [rsp+3Ch] [rbp-44h]
  LONG v54; // [rsp+44h] [rbp-3Ch]
  LONG v55; // [rsp+48h] [rbp-38h]
  unsigned int v56; // [rsp+4Ch] [rbp-34h]
  struct DirectUI::Value *v57[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int LayoutChildCount; // [rsp+60h] [rbp-20h]
  struct DirectUI::Value *Children; // [rsp+68h] [rbp-18h] BYREF
  DirectUI::Value *v60; // [rsp+70h] [rbp-10h] BYREF

  v7 = a4;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v54 = v7;
  v51 = 0LL;
  v55 = (int)a5;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v60);
  v9 = 0;
  v10 = 0;
  v56 = 0;
  v11 = Children;
  v57[0] = 0LL;
  bottom = 0;
  v13 = 0;
  v57[1] = 0LL;
  left = 0;
  v53 = 0LL;
  v52 = 0;
  v15 = this;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v15, a3, v9, v11, v50);
    v15 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_20;
    v50 = a6;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v51,
      v7,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, v57);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    v19 = LayoutPos;
    if ( LayoutPos )
    {
      switch ( LayoutPos )
      {
        case 1:
          cy = v51.cy;
          if ( (v10 & 2) != 0 )
          {
            top = Margin->top;
            if ( bottom > top )
              top = bottom;
            cy = top + v51.cy;
            v51.cy += top;
          }
          bottom = Margin->bottom;
          v10 |= 2u;
          goto LABEL_67;
        case 2:
          cx = v51.cx;
          if ( (v10 & 4) != 0 )
          {
            right = Margin->right;
            if ( left > right )
              right = left;
            cx = right + v51.cx;
            v51.cx += right;
          }
          left = Margin->left;
          v10 |= 4u;
LABEL_10:
          v21 = v51.cy;
          if ( (v10 & 2) != 0 )
          {
            v41 = Margin->top;
            if ( bottom > v41 )
              v41 = bottom;
            v21 = v41 + v51.cy;
            v51.cy += v41;
          }
          if ( (v10 & 8) != 0 )
          {
            v42 = Margin->bottom;
            if ( v52 > v42 )
              v42 = v52;
            v21 += v42;
            v51.cy = v21;
          }
          if ( cx > v54 )
          {
            cx = v54;
            v51.cx = v54;
            v54 = 0;
          }
          else
          {
            v54 -= cx;
          }
          v22 = (int)v53 - cx < 0;
          v23 = v53 - cx;
          LODWORD(v53) = v53 - cx;
          if ( v22 )
          {
            *(_DWORD *)a2 -= v23;
            LODWORD(v53) = 0;
          }
          if ( v21 - HIDWORD(v53) > 0 )
          {
            *((_DWORD *)a2 + 1) += v21 - HIDWORD(v53);
            HIDWORD(v53) = v21;
          }
          goto LABEL_18;
        case 3:
          cy = v51.cy;
          if ( (v10 & 8) != 0 )
          {
            v36 = Margin->bottom;
            if ( v52 > v36 )
              v36 = v52;
            cy = v36 + v51.cy;
            v51.cy += v36;
          }
          v10 |= 8u;
          v52 = Margin->top;
LABEL_67:
          cx = v51.cx;
          goto LABEL_68;
      }
      cx = v51.cx;
    }
    else
    {
      cx = v51.cx;
      if ( (v10 & 1) != 0 )
      {
        v35 = Margin->left;
        if ( v13 > Margin->left )
          v35 = v13;
        cx = v35 + v51.cx;
        v51.cx += v35;
      }
      v13 = Margin->right;
      v10 |= 1u;
    }
    if ( (v19 & 0xFFFFFFFD) == 0 )
      goto LABEL_10;
    cy = v51.cy;
LABEL_68:
    if ( (v10 & 1) != 0 )
    {
      v38 = Margin->left;
      if ( v13 > Margin->left )
        v38 = v13;
      cx += v38;
      v51.cx = cx;
    }
    if ( (v10 & 4) != 0 )
    {
      v39 = Margin->right;
      if ( left > v39 )
        v39 = left;
      cx += v39;
      v51.cx = cx;
    }
    if ( cy <= v55 )
    {
      v55 -= cy;
    }
    else
    {
      cy = v55;
      v51.cy = v55;
      v55 = 0;
    }
    v22 = HIDWORD(v53) - cy < 0;
    v40 = HIDWORD(v53) - cy;
    HIDWORD(v53) -= cy;
    if ( v22 )
    {
      *((_DWORD *)a2 + 1) -= v40;
      HIDWORD(v53) = 0;
    }
    if ( cx - (int)v53 > 0 )
    {
      *(_DWORD *)a2 += cx - v53;
      LODWORD(v53) = cx;
    }
LABEL_18:
    DirectUI::Value::Release(v57[0]);
    if ( !v54 && !v55 )
      break;
    v15 = this;
    v7 = a4;
LABEL_20:
    v11 = Children;
    v9 = v56 + 1;
    v56 = v9;
  }
  while ( v9 < LayoutChildCount );
  if ( v56 == LayoutChildCount )
  {
    v24 = this[5];
    if ( v24 )
    {
      v43 = **(struct tagSIZE **)&DirectUI::Element::_UpdateDesiredSize(
                                    v24,
                                    (unsigned int)v57,
                                    a4,
                                    (struct DirectUI::Surface *)(unsigned int)a5);
      v51 = v43;
      v44 = DirectUI::Element::GetMargin(this[5], &Children);
      v45 = v44;
      if ( (v10 & 1) != 0 )
      {
        v46 = v44->left;
        if ( v13 > v44->left )
          v46 = v13;
        v25 = v43.cx + v46;
      }
      else
      {
        v25 = v51.cx;
      }
      v26 = v51.cy;
      if ( (v10 & 2) != 0 )
      {
        v47 = v44->top;
        if ( bottom > v47 )
          v47 = bottom;
        v26 = v47 + v51.cy;
      }
      if ( (v10 & 4) != 0 )
      {
        v48 = v45->right;
        if ( left > v48 )
          v48 = left;
        v25 += v48;
      }
      if ( (v10 & 8) != 0 )
      {
        v49 = v45->bottom;
        if ( v52 > v49 )
          v49 = v52;
        v26 += v49;
      }
      DirectUI::Value::Release(Children);
    }
    else
    {
      if ( (v10 & 5) != 0 )
      {
        v25 = left;
        if ( (v10 & 5) == 5 )
        {
          if ( v13 > left )
            v25 = v13;
        }
        else if ( (v10 & 1) != 0 )
        {
          v25 = v13;
        }
      }
      else
      {
        v25 = 0;
      }
      if ( (v10 & 0xA) != 0 )
      {
        v26 = v52;
        if ( (v10 & 0xA) == 0xA )
        {
          if ( bottom > v52 )
            v26 = bottom;
        }
        else if ( (v10 & 2) != 0 )
        {
          v26 = bottom;
        }
      }
      else
      {
        v26 = 0;
      }
    }
    v27 = v25 - v53;
    if ( v27 > 0 )
      *(_DWORD *)a2 += v27;
    v28 = v26 - HIDWORD(v53);
    if ( v28 > 0 )
      *((_DWORD *)a2 + 1) += v28;
  }
  v29 = this[4];
  if ( v29 )
    DirectUI::Element::_UpdateDesiredSize(
      v29,
      (unsigned int)&Children,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v60);
  v30 = a4;
  if ( *(_DWORD *)a2 < a4 )
    v30 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v30;
  v31 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
    v31 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v31;
  return (struct tagSIZE)a2;
}
