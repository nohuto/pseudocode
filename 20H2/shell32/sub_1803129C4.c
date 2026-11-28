/*
 * XREFs of sub_1803129C4 @ 0x1803129C4
 * Callers:
 *     sub_1803070D0 @ 0x1803070D0 (sub_1803070D0.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180312144 @ 0x180312144 (sub_180312144.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 *     sub_18055FCEC @ 0x18055FCEC (sub_18055FCEC.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall sub_1803129C4(DirectUI::Element *a1, __int64 a2)
{
  __int64 ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // rsi
  DirectUI::Element *v6; // rbx
  __int64 v7; // rax
  LONG YOffset; // r15d
  const struct tagSIZE *Extent; // r12
  const struct tagSIZE *v10; // rcx
  bool v11; // r14
  const struct tagPOINT *v12; // rax
  LONG y; // edx
  __int64 v14; // r8
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // r12
  const struct tagPOINT *v17; // rsi
  const struct tagSIZE *v18; // rax
  DirectUI::Element *v19; // rsi
  int v20; // ebx
  _DWORD *Children; // rax
  _DWORD *v22; // r14
  __int64 v23; // r15
  int v24; // ecx
  _QWORD *i; // rax
  _QWORD *v26; // rsi
  const struct tagSIZE *v27; // rax
  __int64 v28; // r8
  struct DirectUI::Layout *Layout; // r10
  __int64 v30; // r9
  const struct tagPOINT *v31; // rax
  const struct tagPOINT *v32; // rdi
  int v33; // edx
  int v34; // esi
  _DWORD *v35; // rax
  _DWORD *v36; // r14
  __int64 v37; // r15
  int v38; // ecx
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  DirectUI::Element *v41; // rdi
  const struct tagSIZE *v42; // rax
  LONG v43; // r8d
  unsigned int v44; // r8d
  struct DirectUI::Element *v45; // rax
  __int64 v46; // rcx
  const struct tagSIZE *v47; // [rsp+40h] [rbp-59h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+48h] [rbp-51h]
  const struct tagPOINT *v49; // [rsp+50h] [rbp-49h] BYREF
  struct DirectUI::Value *v50; // [rsp+58h] [rbp-41h] BYREF
  const struct tagPOINT *v51; // [rsp+60h] [rbp-39h] BYREF
  const struct tagPOINT *Location; // [rsp+68h] [rbp-31h] BYREF
  DirectUI::Value *v53; // [rsp+70h] [rbp-29h] BYREF
  struct DirectUI::Value *v54; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *v55; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v56; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v57; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v58[24]; // [rsp+98h] [rbp-1h] BYREF

  ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
  sub_18055FCEC(a1, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(a1, KeyFocusedElement);
  if ( ImmediateChild )
  {
    v6 = 0LL;
    v7 = DirectUI::ScrollViewer::GetClassInfoPtr();
    v54 = (struct DirectUI::Value *)sub_18055FCEC(a1, v7);
    v57 = 0LL;
    v56 = 0LL;
    v55 = 0LL;
    YOffset = DirectUI::BaseScrollViewer::GetYOffset(v54);
    LODWORD(v53) = YOffset;
    Extent = DirectUI::Element::GetExtent(v54, &v55);
    v47 = Extent;
    Location = DirectUI::Element::GetLocation(ImmediateChild, &v57);
    v10 = DirectUI::Element::GetExtent(ImmediateChild, &v56);
    v49 = (const struct tagPOINT *)v10;
    v11 = 1;
    v12 = Location;
    y = Location->y;
    if ( y >= YOffset )
    {
      if ( v10->cy + y <= YOffset + Extent->cy )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v58, ImmediateChild, 0LL);
        v14 = 14LL;
        if ( *(_WORD *)(a2 + 32) != 34 )
          v14 = 12LL;
        v15 = (DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)a1 + 152LL))(
                                     a1,
                                     ImmediateChild,
                                     v14,
                                     v58,
                                     0);
        v16 = v15;
        if ( v15 )
        {
          v51 = 0LL;
          v50 = 0LL;
          v17 = DirectUI::Element::GetLocation(v15, (struct DirectUI::Value **)&v51);
          v18 = DirectUI::Element::GetExtent(v16, &v50);
          Extent = v47;
          if ( *(_WORD *)(a2 + 32) == 34 )
            v11 = v17->y + v18->cy > YOffset + v47->cy;
          else
            v11 = v17->y < YOffset;
          sub_1800C5FE4(&v50);
          sub_1800C5FE4((DirectUI::Value **)&v51);
        }
        else
        {
          Extent = v47;
        }
      }
      v12 = Location;
      v10 = (const struct tagSIZE *)v49;
    }
    if ( v11 )
    {
      v19 = 0LL;
      v50 = 0LL;
      if ( *(_WORD *)(a2 + 32) == 34 )
        v20 = v12->y + v10->cy + Extent->cy + 1;
      else
        v20 = v12->y - Extent->cy - 2;
      v53 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v53);
      v22 = Children;
      if ( Children )
      {
        v23 = 0LL;
        v24 = *Children;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          for ( i = Children + 2; ; i = v22 + 2 )
          {
            if ( (v24 & 0x10000000) != 0 )
              v26 = (_QWORD *)*i;
            else
              v26 = i;
            v19 = (DirectUI::Element *)v26[v23];
            if ( v19 )
            {
              Location = 0LL;
              v49 = 0LL;
              v51 = DirectUI::Element::GetLocation(v19, (struct DirectUI::Value **)&Location);
              if ( v20 >= v51->y )
              {
                v27 = DirectUI::Element::GetExtent(v19, (struct DirectUI::Value **)&v49);
                if ( v20 < v51->y + v27->cy )
                {
                  sub_1800C5FE4((DirectUI::Value **)&v49);
                  sub_1800C5FE4((DirectUI::Value **)&Location);
                  goto LABEL_31;
                }
              }
              sub_1800C5FE4((DirectUI::Value **)&v49);
              sub_1800C5FE4((DirectUI::Value **)&Location);
              v24 = *v22;
            }
            v23 = (unsigned int)(v23 + 1);
            if ( (unsigned int)v23 >= (v24 & 0xFFFFFFFu) )
              break;
          }
          v19 = v50;
        }
LABEL_31:
        Extent = v47;
      }
      if ( v19 )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v58, v19, 0LL);
        v28 = 12LL;
        if ( *(_WORD *)(a2 + 32) != 34 )
          v28 = 14LL;
        v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)a1 + 152LL))(
                                    a1,
                                    v19,
                                    v28,
                                    v58,
                                    0);
      }
      else
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v58, a1, 0LL);
        v51 = 0LL;
        Layout = DirectUI::Element::GetLayout(a1, (struct DirectUI::Value **)&v51);
        v30 = 12LL;
        if ( *(_WORD *)(a2 + 32) != 34 )
          v30 = 14LL;
        v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                    Layout,
                                    a1,
                                    0LL,
                                    v30,
                                    v58,
                                    0);
        sub_1800C5FE4((DirectUI::Value **)&v51);
      }
      if ( v6 )
      {
        v50 = 0LL;
        v49 = 0LL;
        v31 = DirectUI::Element::GetLocation(v6, &v50);
        v32 = v31;
        if ( *(_WORD *)(a2 + 32) == 34 )
        {
          if ( DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v49)->cy + v31->y - Extent->cy >= 0 )
            v33 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v49)->cy + v32->y - Extent->cy;
          else
            v33 = 0;
        }
        else
        {
          v33 = v31->y;
        }
        DirectUI::BaseScrollViewer::SetYOffset(v54, v33);
        sub_1800C5FE4((DirectUI::Value **)&v49);
        sub_1800C5FE4(&v50);
      }
      sub_1800C5FE4(&v53);
    }
    else
    {
      v34 = -1;
      if ( *(_WORD *)(a2 + 32) != 34 )
        v34 = 0x7FFFFFFF;
      v50 = 0LL;
      v35 = (_DWORD *)DirectUI::Element::GetChildren(a1, &v50);
      v36 = v35;
      if ( v35 )
      {
        v37 = 0LL;
        v38 = *v35;
        if ( (*v35 & 0xFFFFFFF) != 0 )
        {
          v39 = v35 + 2;
          do
          {
            if ( (v38 & 0x10000000) != 0 )
              v40 = (_QWORD *)*v39;
            else
              v40 = v39;
            v41 = (DirectUI::Element *)v40[v37];
            if ( v41 )
            {
              v51 = 0LL;
              v54 = 0LL;
              v49 = DirectUI::Element::GetLocation(v41, (struct DirectUI::Value **)&v51);
              if ( v49->y >= (int)v53 )
              {
                v42 = DirectUI::Element::GetExtent(v41, &v54);
                v43 = v49->y;
                if ( v43 + v42->cy <= v47->cy + (int)v53
                  && (*(_WORD *)(a2 + 32) == 34 && v43 > v34 || *(_WORD *)(a2 + 32) == 33 && v43 < v34) )
                {
                  v6 = v41;
                  v34 = v49->y;
                }
              }
              sub_1800C5FE4(&v54);
              sub_1800C5FE4((DirectUI::Value **)&v51);
              v38 = *v36;
            }
            v37 = (unsigned int)(v37 + 1);
            v39 = v36 + 2;
          }
          while ( (unsigned int)v37 < (v38 & 0xFFFFFFFu) );
        }
      }
      sub_1800C5FE4(&v50);
    }
    if ( v6 )
    {
      v44 = 14;
      if ( *(_WORD *)(a2 + 32) != 34 )
        v44 = 12;
      v45 = sub_180312144(12LL, v6, v44, KeyFocusedElement);
      if ( v45 )
      {
        LOBYTE(v46) = 1;
        sub_180452D24(v46, v45);
      }
      *(_BYTE *)(a2 + 8) = 1;
    }
    sub_1800C5FE4(&v55);
    sub_1800C5FE4(&v56);
    sub_1800C5FE4(&v57);
  }
}
