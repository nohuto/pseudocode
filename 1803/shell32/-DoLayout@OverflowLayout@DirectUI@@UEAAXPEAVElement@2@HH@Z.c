/*
 * XREFs of ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x180097A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18009755C (-_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUta.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x180097E08 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x180097E28 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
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
  DirectUI::Element *v11; // rdi
  struct tagSIZE v12; // rbx
  __int64 v13; // rdx
  DirectUI::OverflowLayout *v14; // rcx
  unsigned int v15; // r14d
  struct DirectUI::Element *v16; // rax
  bool v17; // r13
  struct DirectUI::Element *v18; // rdi
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v20; // r9
  struct tagSIZE *v21; // rax
  char v22; // al
  int v23; // r13d
  struct DirectUI::Element *v24; // r9
  unsigned int v25; // ebx
  __int64 v26; // rdi
  __int64 v27; // rax
  struct DirectUI::Element *v28; // [rsp+28h] [rbp-69h]
  int v29; // [rsp+48h] [rbp-49h]
  char v30; // [rsp+58h] [rbp-39h]
  _BYTE v31[3]; // [rsp+59h] [rbp-38h] BYREF
  _DWORD v32[3]; // [rsp+5Ch] [rbp-35h]
  LONG v33; // [rsp+68h] [rbp-29h]
  struct tagRECT v34; // [rsp+70h] [rbp-21h] BYREF
  struct tagSIZE v35; // [rsp+80h] [rbp-11h]
  __int64 v36; // [rsp+88h] [rbp-9h] BYREF
  __int64 v37; // [rsp+90h] [rbp-1h]
  struct DirectUI::Value *v38; // [rsp+98h] [rbp+7h] BYREF
  struct tagRECT v39; // [rsp+A0h] [rbp+Fh] BYREF
  DirectUI::Value *v40; // [rsp+B0h] [rbp+1Fh] BYREF

  v33 = a4;
  v32[0] = a3;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  if ( !LayoutChildCount )
    return;
  v9 = this[4];
  *(_QWORD *)&v32[1] = 0LL;
  v38 = 0LL;
  v35.cx = a3;
  v35.cy = a4;
  *(_QWORD *)&v34.left = 0LL;
  v34.right = a3;
  v34.bottom = a4;
  v36 = 0LL;
  if ( v9 )
  {
    v36 = (__int64)*DirectUI::Element::GetDesiredSize(v9);
    *(_QWORD *)&v32[1] = DirectUI::Element::GetMargin(this[4], &v38);
  }
  Children = DirectUI::Element::GetChildren(a2, &v40);
  v11 = this[4];
  v12 = v35;
  v13 = Children;
  v37 = Children;
  LOBYTE(v14) = 1;
  v30 = 1;
  *(_QWORD *)&v39.left = 0LL;
  v15 = 0;
  *(_QWORD *)&v39.right = 0LL;
  v31[0] = 0;
  v16 = v11;
  v31[1] = v11 == 0LL;
  v17 = v11 == 0LL;
  do
  {
    v18 = v16;
    if ( !(_BYTE)v14 )
      break;
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v15, v13, v28);
    v18 = this[4];
    v20 = (struct DirectUI::Element *)ChildFromLayoutIndex;
    if ( (struct DirectUI::Element *)ChildFromLayoutIndex == v18 )
    {
      v17 = 1;
    }
    else if ( (DirectUI::Element *)ChildFromLayoutIndex != this[5] )
    {
      if ( v18 && v15 < LayoutChildCount - (2 - v17) )
        v21 = (struct tagSIZE *)&v36;
      else
        v21 = 0LL;
      v22 = DirectUI::OverflowLayout::_PlaceInLayout(
              *(DirectUI::OverflowLayout **)&v32[1],
              a2,
              v12,
              v20,
              (struct DirectUI::MARGINFLAGS *)v31,
              &v34,
              &v39,
              v21,
              *(const struct tagRECT **)&v32[1]);
      v18 = this[4];
      LOBYTE(v14) = v22;
      v30 = v22;
      goto LABEL_13;
    }
    LOBYTE(v14) = v30;
LABEL_13:
    v13 = v37;
    ++v15;
    v16 = v18;
  }
  while ( v15 < LayoutChildCount );
  v23 = v33;
  if ( v18 )
  {
    if ( (_BYTE)v14 )
    {
      DirectUI::Layout::UpdateLayoutRect(a2, v32[0], v33, v18, 0, 0, 0, 0);
      DirectUI::Element::SetVisible(v18, 0);
    }
    else
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        v14,
        a2,
        v12,
        v18,
        (struct DirectUI::MARGINFLAGS *)v31,
        &v34,
        &v39,
        0LL,
        *(const struct tagRECT **)&v32[1]);
    }
  }
  v24 = this[5];
  if ( !v24 || v24 == this[4] )
  {
LABEL_19:
    v25 = v32[0];
  }
  else
  {
    if ( v30 )
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        v14,
        a2,
        v12,
        v24,
        (struct DirectUI::MARGINFLAGS *)v31,
        &v34,
        &v39,
        0LL,
        *(const struct tagRECT **)&v32[1]);
      goto LABEL_19;
    }
    v25 = v32[0];
    LODWORD(v28) = 0;
    DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v32[0], v23, (int)v24, v28, 0, 0, 0, v29);
  }
  if ( v15 < LayoutChildCount )
  {
    v26 = v37;
    do
    {
      v27 = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v15, v26, v28);
      if ( (DirectUI::Element *)v27 != this[4] && (DirectUI::Element *)v27 != this[5] )
      {
        LODWORD(v28) = 0;
        DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v25, v23, v27, v28, 0, 0, 0, v29);
      }
      ++v15;
    }
    while ( v15 < LayoutChildCount );
  }
  DirectUI::Value::Release(v40);
  SafeRelease<DirectUI::Value>(&v38);
}
