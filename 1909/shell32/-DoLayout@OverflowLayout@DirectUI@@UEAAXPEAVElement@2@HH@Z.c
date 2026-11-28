/*
 * XREFs of ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x18003EB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18003EE38 (-_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUta.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x18003F0B0 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x18003F0DC (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall DirectUI::OverflowLayout::DoLayout(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        LONG a3,
        LONG a4)
{
  unsigned int LayoutChildCount; // r12d
  DirectUI::Element *v9; // rcx
  __int64 Children; // rax
  DirectUI::OverflowLayout *v11; // rdi
  struct tagSIZE v12; // rbx
  __int64 v13; // rdx
  unsigned int v14; // r14d
  bool v15; // al
  DirectUI::OverflowLayout *v16; // rcx
  bool v17; // r13
  struct DirectUI::Element *v18; // rdi
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v20; // r9
  struct tagSIZE *v21; // rax
  int v22; // r13d
  struct DirectUI::Element *v23; // r9
  unsigned int v24; // ebx
  __int64 v25; // rdi
  __int64 v26; // rax
  struct DirectUI::Element *v27; // [rsp+28h] [rbp-69h]
  int v28; // [rsp+48h] [rbp-49h]
  char v29; // [rsp+58h] [rbp-39h]
  _BYTE v30[3]; // [rsp+59h] [rbp-38h] BYREF
  _DWORD v31[3]; // [rsp+5Ch] [rbp-35h]
  LONG v32; // [rsp+68h] [rbp-29h]
  struct tagSIZE v33; // [rsp+70h] [rbp-21h]
  __int64 v34; // [rsp+78h] [rbp-19h] BYREF
  __int64 v35; // [rsp+80h] [rbp-11h]
  struct DirectUI::Value *v36; // [rsp+88h] [rbp-9h] BYREF
  struct tagRECT v37; // [rsp+90h] [rbp-1h] BYREF
  struct tagRECT v38; // [rsp+A0h] [rbp+Fh] BYREF
  DirectUI::Value *v39; // [rsp+B0h] [rbp+1Fh] BYREF

  v32 = a4;
  v31[0] = a3;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  if ( !LayoutChildCount )
    return;
  v9 = this[4];
  v33.cx = a3;
  v33.cy = a4;
  *(_QWORD *)&v37.left = 0LL;
  v37.right = a3;
  v37.bottom = a4;
  v34 = 0LL;
  *(_QWORD *)&v31[1] = 0LL;
  v36 = 0LL;
  if ( v9 )
  {
    v34 = (__int64)*DirectUI::Element::GetDesiredSize(v9);
    *(_QWORD *)&v31[1] = DirectUI::Element::GetMargin(this[4], &v36);
  }
  Children = DirectUI::Element::GetChildren(a2, &v39);
  v11 = this[4];
  v12 = v33;
  v13 = Children;
  v35 = Children;
  v14 = 0;
  v15 = 1;
  v30[0] = 0;
  *(_QWORD *)&v38.left = 0LL;
  *(_QWORD *)&v38.right = 0LL;
  v29 = 1;
  v16 = v11;
  v30[1] = v11 == 0LL;
  v17 = v11 == 0LL;
  do
  {
    v18 = v16;
    if ( !v15 )
      break;
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v14, v13);
    v18 = this[4];
    v20 = (struct DirectUI::Element *)ChildFromLayoutIndex;
    if ( (struct DirectUI::Element *)ChildFromLayoutIndex == v18 )
    {
      v17 = 1;
    }
    else if ( (DirectUI::Element *)ChildFromLayoutIndex != this[5] )
    {
      if ( v18 && v14 < LayoutChildCount - (2 - v17) )
        v21 = (struct tagSIZE *)&v34;
      else
        v21 = 0LL;
      v15 = DirectUI::OverflowLayout::_PlaceInLayout(
              *(DirectUI::OverflowLayout **)&v31[1],
              a2,
              v12,
              v20,
              (struct DirectUI::MARGINFLAGS *)v30,
              &v37,
              &v38,
              v21,
              *(const struct tagRECT **)&v31[1]);
      v18 = this[4];
      v29 = v15;
      goto LABEL_13;
    }
    v15 = v29;
LABEL_13:
    v13 = v35;
    ++v14;
    v16 = v18;
  }
  while ( v14 < LayoutChildCount );
  v22 = v32;
  if ( v18 )
  {
    if ( v15 )
    {
      DirectUI::Layout::UpdateLayoutRect(a2, v31[0], v32, v18, 0, 0, 0, 0);
      DirectUI::Element::SetVisible(v18, 0);
    }
    else
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        v16,
        a2,
        v12,
        v18,
        (struct DirectUI::MARGINFLAGS *)v30,
        &v37,
        &v38,
        0LL,
        *(const struct tagRECT **)&v31[1]);
    }
  }
  v23 = this[5];
  if ( !v23 || v23 == this[4] )
  {
LABEL_19:
    v24 = v31[0];
  }
  else
  {
    if ( v29 )
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        v16,
        a2,
        v12,
        v23,
        (struct DirectUI::MARGINFLAGS *)v30,
        &v37,
        &v38,
        0LL,
        *(const struct tagRECT **)&v31[1]);
      goto LABEL_19;
    }
    v24 = v31[0];
    LODWORD(v27) = 0;
    DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v31[0], v22, (int)v23, v27, 0, 0, 0, v28);
  }
  if ( v14 < LayoutChildCount )
  {
    v25 = v35;
    do
    {
      v26 = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v14, v25);
      if ( (DirectUI::Element *)v26 != this[4] && (DirectUI::Element *)v26 != this[5] )
      {
        LODWORD(v27) = 0;
        DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v24, v22, v26, v27, 0, 0, 0, v28);
      }
      ++v14;
    }
    while ( v14 < LayoutChildCount );
  }
  DirectUI::Value::Release(v39);
  SafeRelease<DirectUI::Value>(&v36);
}
