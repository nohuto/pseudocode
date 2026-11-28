/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x1800B84C0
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
        struct DirectUI::Surface *a5)
{
  LONG v6; // edi
  unsigned int v8; // edx
  char v9; // bl
  struct DirectUI::Value *v10; // rcx
  LONG bottom; // r13d
  LONG right; // r15d
  LONG v13; // r12d
  DirectUI::Element **v14; // rax
  DirectUI::Element *ChildFromLayoutIndex; // rsi
  const struct tagRECT *Margin; // rdi
  int LayoutPos; // r8d
  LONG cx; // ecx
  LONG v19; // edx
  bool v20; // sf
  int v21; // edi
  DirectUI::Element *v22; // rcx
  LONG v23; // esi
  LONG v24; // edi
  int v25; // esi
  int v26; // edi
  DirectUI::Element *v27; // rcx
  LONG v28; // eax
  int v29; // eax
  LONG left; // eax
  LONG v32; // eax
  LONG cy; // edx
  LONG v34; // eax
  LONG top; // eax
  LONG v36; // eax
  LONG v37; // eax
  int v38; // edi
  LONG v39; // eax
  LONG v40; // eax
  struct tagSIZE v41; // rdi
  const struct tagRECT *v42; // rax
  const struct tagRECT *v43; // rdx
  LONG v44; // ecx
  LONG v45; // eax
  LONG v46; // eax
  LONG v47; // eax
  struct tagSIZE v48; // [rsp+30h] [rbp-50h] BYREF
  LONG v49; // [rsp+38h] [rbp-48h]
  __int64 v50; // [rsp+3Ch] [rbp-44h]
  LONG v51; // [rsp+44h] [rbp-3Ch]
  LONG v52; // [rsp+48h] [rbp-38h]
  unsigned int v53; // [rsp+4Ch] [rbp-34h]
  struct DirectUI::Value *v54[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int LayoutChildCount; // [rsp+60h] [rbp-20h]
  struct DirectUI::Value *Children; // [rsp+68h] [rbp-18h] BYREF
  DirectUI::Value *v57; // [rsp+70h] [rbp-10h] BYREF

  v6 = a4;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v51 = v6;
  v48 = 0LL;
  v52 = (int)a5;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v57);
  v8 = 0;
  v9 = 0;
  v53 = 0;
  v10 = Children;
  v54[0] = 0LL;
  bottom = 0;
  right = 0;
  v54[1] = 0LL;
  v13 = 0;
  v50 = 0LL;
  v49 = 0;
  v14 = this;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v14, a3, v8, v10);
    v14 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_19;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v48,
      v6,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, v54);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    switch ( LayoutPos )
    {
      case 0:
        cx = v48.cx;
        if ( (v9 & 1) != 0 )
        {
          left = Margin->left;
          if ( right > Margin->left )
            left = right;
          cx = left + v48.cx;
          v48.cx += left;
        }
        right = Margin->right;
        v9 |= 1u;
        goto LABEL_8;
      case 1:
        cy = v48.cy;
        if ( (v9 & 2) != 0 )
        {
          top = Margin->top;
          if ( bottom > top )
            top = bottom;
          cy = top + v48.cy;
          v48.cy += top;
        }
        bottom = Margin->bottom;
        v9 |= 2u;
        goto LABEL_66;
      case 2:
        cx = v48.cx;
        if ( (v9 & 4) != 0 )
        {
          v32 = Margin->right;
          if ( v13 > v32 )
            v32 = v13;
          cx = v32 + v48.cx;
          v48.cx += v32;
        }
        v13 = Margin->left;
        v9 |= 4u;
LABEL_9:
        v19 = v48.cy;
        if ( (v9 & 2) != 0 )
        {
          v39 = Margin->top;
          if ( bottom > v39 )
            v39 = bottom;
          v19 = v39 + v48.cy;
          v48.cy += v39;
        }
        if ( (v9 & 8) != 0 )
        {
          v40 = Margin->bottom;
          if ( v49 > v40 )
            v40 = v49;
          v19 += v40;
          v48.cy = v19;
        }
        if ( cx > v51 )
        {
          cx = v51;
          v48.cx = v51;
          v51 = 0;
        }
        else
        {
          v51 -= cx;
        }
        v20 = (int)v50 - cx < 0;
        v21 = v50 - cx;
        LODWORD(v50) = v50 - cx;
        if ( v20 )
        {
          *(_DWORD *)a2 -= v21;
          LODWORD(v50) = 0;
        }
        if ( v19 - HIDWORD(v50) > 0 )
        {
          *((_DWORD *)a2 + 1) += v19 - HIDWORD(v50);
          HIDWORD(v50) = v19;
        }
        goto LABEL_17;
      case 3:
        cy = v48.cy;
        if ( (v9 & 8) != 0 )
        {
          v34 = Margin->bottom;
          if ( v49 > v34 )
            v34 = v49;
          cy = v34 + v48.cy;
          v48.cy += v34;
        }
        v9 |= 8u;
        v49 = Margin->top;
LABEL_66:
        cx = v48.cx;
        goto LABEL_68;
    }
    cx = v48.cx;
LABEL_8:
    if ( (LayoutPos & 0xFFFFFFFD) == 0 )
      goto LABEL_9;
    cy = v48.cy;
LABEL_68:
    if ( (v9 & 1) != 0 )
    {
      v36 = Margin->left;
      if ( right > Margin->left )
        v36 = right;
      cx += v36;
      v48.cx = cx;
    }
    if ( (v9 & 4) != 0 )
    {
      v37 = Margin->right;
      if ( v13 > v37 )
        v37 = v13;
      cx += v37;
      v48.cx = cx;
    }
    if ( cy <= v52 )
    {
      v52 -= cy;
    }
    else
    {
      cy = v52;
      v48.cy = v52;
      v52 = 0;
    }
    v20 = HIDWORD(v50) - cy < 0;
    v38 = HIDWORD(v50) - cy;
    HIDWORD(v50) -= cy;
    if ( v20 )
    {
      *((_DWORD *)a2 + 1) -= v38;
      HIDWORD(v50) = 0;
    }
    if ( cx - (int)v50 > 0 )
    {
      *(_DWORD *)a2 += cx - v50;
      LODWORD(v50) = cx;
    }
LABEL_17:
    DirectUI::Value::Release(v54[0]);
    if ( !v51 && !v52 )
      break;
    v14 = this;
    v6 = a4;
LABEL_19:
    v10 = Children;
    v8 = v53 + 1;
    v53 = v8;
  }
  while ( v8 < LayoutChildCount );
  if ( v53 == LayoutChildCount )
  {
    v22 = this[5];
    if ( v22 )
    {
      v41 = **(struct tagSIZE **)&DirectUI::Element::_UpdateDesiredSize(
                                    v22,
                                    (unsigned int)v54,
                                    a4,
                                    (struct DirectUI::Surface *)(unsigned int)a5);
      v48 = v41;
      v42 = DirectUI::Element::GetMargin(this[5], &Children);
      v43 = v42;
      if ( (v9 & 1) != 0 )
      {
        v44 = v42->left;
        if ( right > v42->left )
          v44 = right;
        v23 = v41.cx + v44;
      }
      else
      {
        v23 = v48.cx;
      }
      v24 = v48.cy;
      if ( (v9 & 2) != 0 )
      {
        v45 = v42->top;
        if ( bottom > v45 )
          v45 = bottom;
        v24 = v45 + v48.cy;
      }
      if ( (v9 & 4) != 0 )
      {
        v46 = v43->right;
        if ( v13 > v46 )
          v46 = v13;
        v23 += v46;
      }
      if ( (v9 & 8) != 0 )
      {
        v47 = v43->bottom;
        if ( v49 > v47 )
          v47 = v49;
        v24 += v47;
      }
      DirectUI::Value::Release(Children);
    }
    else
    {
      if ( (v9 & 5) != 0 )
      {
        v23 = v13;
        if ( (v9 & 5) == 5 )
        {
          if ( right > v13 )
            v23 = right;
        }
        else if ( (v9 & 1) != 0 )
        {
          v23 = right;
        }
      }
      else
      {
        v23 = 0;
      }
      if ( (v9 & 0xA) != 0 )
      {
        v24 = v49;
        if ( (v9 & 0xA) == 0xA )
        {
          if ( bottom > v49 )
            v24 = bottom;
        }
        else if ( (v9 & 2) != 0 )
        {
          v24 = bottom;
        }
      }
      else
      {
        v24 = 0;
      }
    }
    v25 = v23 - v50;
    if ( v25 > 0 )
      *(_DWORD *)a2 += v25;
    v26 = v24 - HIDWORD(v50);
    if ( v26 > 0 )
      *((_DWORD *)a2 + 1) += v26;
  }
  v27 = this[4];
  if ( v27 )
    DirectUI::Element::_UpdateDesiredSize(
      v27,
      (unsigned int)&Children,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v57);
  v28 = a4;
  if ( *(_DWORD *)a2 < a4 )
    v28 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v28;
  v29 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
    v29 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v29;
  return (struct tagSIZE)a2;
}
