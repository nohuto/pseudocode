/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x180043570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5)
{
  int v6; // edi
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
  int v18; // ecx
  int v19; // edx
  bool v20; // sf
  int v21; // edi
  DirectUI::Element *v22; // rcx
  LONG v23; // esi
  LONG v24; // edi
  int v25; // esi
  int v26; // edi
  DirectUI::Element *v27; // rcx
  int v28; // eax
  int v29; // eax
  LONG left; // eax
  LONG v32; // eax
  int v33; // edx
  LONG v34; // eax
  LONG top; // eax
  LONG v36; // eax
  LONG v37; // eax
  int v38; // edi
  LONG v39; // eax
  LONG v40; // eax
  const struct tagRECT *v41; // rax
  const struct tagRECT *v42; // rdx
  LONG v43; // ecx
  LONG v44; // eax
  LONG v45; // eax
  LONG v46; // eax
  __int64 v47; // [rsp+30h] [rbp-50h] BYREF
  LONG v48; // [rsp+38h] [rbp-48h]
  __int64 v49; // [rsp+3Ch] [rbp-44h]
  int v50; // [rsp+44h] [rbp-3Ch]
  int v51; // [rsp+48h] [rbp-38h]
  unsigned int v52; // [rsp+4Ch] [rbp-34h]
  struct DirectUI::Value *v53[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int LayoutChildCount; // [rsp+60h] [rbp-20h]
  struct DirectUI::Value *Children; // [rsp+68h] [rbp-18h] BYREF
  DirectUI::Value *v56; // [rsp+70h] [rbp-10h] BYREF

  v6 = a4;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v47 = 0LL;
  v51 = (int)a5;
  v50 = v6;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v56);
  v8 = 0;
  v9 = 0;
  v52 = 0;
  v10 = Children;
  v53[0] = 0LL;
  bottom = 0;
  right = 0;
  v53[1] = 0LL;
  v13 = 0;
  v49 = 0LL;
  v48 = 0;
  v14 = this;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v14, a3, v8, v10);
    v14 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_19;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v47,
      v6,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, v53);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    switch ( LayoutPos )
    {
      case 0:
        v18 = v47;
        if ( (v9 & 1) != 0 )
        {
          left = Margin->left;
          if ( right > Margin->left )
            left = right;
          v18 = left + v47;
          LODWORD(v47) = left + v47;
        }
        right = Margin->right;
        v9 |= 1u;
        goto LABEL_8;
      case 1:
        v33 = HIDWORD(v47);
        if ( (v9 & 2) != 0 )
        {
          top = Margin->top;
          if ( bottom > top )
            top = bottom;
          v33 = top + HIDWORD(v47);
          HIDWORD(v47) += top;
        }
        bottom = Margin->bottom;
        v9 |= 2u;
        goto LABEL_66;
      case 2:
        v18 = v47;
        if ( (v9 & 4) != 0 )
        {
          v32 = Margin->right;
          if ( v13 > v32 )
            v32 = v13;
          v18 = v32 + v47;
          LODWORD(v47) = v32 + v47;
        }
        v13 = Margin->left;
        v9 |= 4u;
LABEL_9:
        v19 = HIDWORD(v47);
        if ( (v9 & 2) != 0 )
        {
          v39 = Margin->top;
          if ( bottom > v39 )
            v39 = bottom;
          v19 = v39 + HIDWORD(v47);
          HIDWORD(v47) += v39;
        }
        if ( (v9 & 8) != 0 )
        {
          v40 = Margin->bottom;
          if ( v48 > v40 )
            v40 = v48;
          v19 += v40;
          HIDWORD(v47) = v19;
        }
        if ( v18 > v50 )
        {
          v18 = v50;
          LODWORD(v47) = v50;
          v50 = 0;
        }
        else
        {
          v50 -= v18;
        }
        v20 = (int)v49 - v18 < 0;
        v21 = v49 - v18;
        LODWORD(v49) = v49 - v18;
        if ( v20 )
        {
          *(_DWORD *)a2 -= v21;
          LODWORD(v49) = 0;
        }
        if ( v19 - HIDWORD(v49) > 0 )
        {
          *((_DWORD *)a2 + 1) += v19 - HIDWORD(v49);
          HIDWORD(v49) = v19;
        }
        goto LABEL_17;
      case 3:
        v33 = HIDWORD(v47);
        if ( (v9 & 8) != 0 )
        {
          v34 = Margin->bottom;
          if ( v48 > v34 )
            v34 = v48;
          v33 = v34 + HIDWORD(v47);
          HIDWORD(v47) += v34;
        }
        v9 |= 8u;
        v48 = Margin->top;
LABEL_66:
        v18 = v47;
        goto LABEL_68;
    }
    v18 = v47;
LABEL_8:
    if ( (LayoutPos & 0xFFFFFFFD) == 0 )
      goto LABEL_9;
    v33 = HIDWORD(v47);
LABEL_68:
    if ( (v9 & 1) != 0 )
    {
      v36 = Margin->left;
      if ( right > Margin->left )
        v36 = right;
      v18 += v36;
      LODWORD(v47) = v18;
    }
    if ( (v9 & 4) != 0 )
    {
      v37 = Margin->right;
      if ( v13 > v37 )
        v37 = v13;
      v18 += v37;
      LODWORD(v47) = v18;
    }
    if ( v33 <= v51 )
    {
      v51 -= v33;
    }
    else
    {
      v33 = v51;
      HIDWORD(v47) = v51;
      v51 = 0;
    }
    v20 = HIDWORD(v49) - v33 < 0;
    v38 = HIDWORD(v49) - v33;
    HIDWORD(v49) -= v33;
    if ( v20 )
    {
      *((_DWORD *)a2 + 1) -= v38;
      HIDWORD(v49) = 0;
    }
    if ( v18 - (int)v49 > 0 )
    {
      *(_DWORD *)a2 += v18 - v49;
      LODWORD(v49) = v18;
    }
LABEL_17:
    DirectUI::Value::Release(v53[0]);
    if ( !v50 && !v51 )
      break;
    v14 = this;
    v6 = a4;
LABEL_19:
    v10 = Children;
    v8 = v52 + 1;
    v52 = v8;
  }
  while ( v8 < LayoutChildCount );
  if ( v52 == LayoutChildCount )
  {
    v22 = this[5];
    if ( v22 )
    {
      v47 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                            v22,
                            (unsigned int)v53,
                            a4,
                            (struct DirectUI::Surface *)(unsigned int)a5);
      v41 = DirectUI::Element::GetMargin(this[5], &Children);
      v23 = v47;
      v42 = v41;
      if ( (v9 & 1) != 0 )
      {
        v43 = v41->left;
        if ( right > v41->left )
          v43 = right;
        v23 = v43 + v47;
      }
      v24 = HIDWORD(v47);
      if ( (v9 & 2) != 0 )
      {
        v44 = v41->top;
        if ( bottom > v44 )
          v44 = bottom;
        v24 = v44 + HIDWORD(v47);
      }
      if ( (v9 & 4) != 0 )
      {
        v45 = v42->right;
        if ( v13 > v45 )
          v45 = v13;
        v23 += v45;
      }
      if ( (v9 & 8) != 0 )
      {
        v46 = v42->bottom;
        if ( v48 > v46 )
          v46 = v48;
        v24 += v46;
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
        v24 = v48;
        if ( (v9 & 0xA) == 0xA )
        {
          if ( bottom > v48 )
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
    v25 = v23 - v49;
    if ( v25 > 0 )
      *(_DWORD *)a2 += v25;
    v26 = v24 - HIDWORD(v49);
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
  DirectUI::Value::Release(v56);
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
