/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180311FB4
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803066C0 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x180311734 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180452344 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18055F25C (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // rsi
  DirectUI::Element *v6; // rbx
  struct DirectUI::IClassInfo *v7; // rax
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
  CopyTileAnimationUtils *v46; // rcx
  struct DirectUI::Element *v47; // r8
  const struct tagSIZE *v48; // [rsp+40h] [rbp-59h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+48h] [rbp-51h]
  const struct tagPOINT *v50; // [rsp+50h] [rbp-49h] BYREF
  struct DirectUI::Value *v51; // [rsp+58h] [rbp-41h] BYREF
  const struct tagPOINT *v52; // [rsp+60h] [rbp-39h] BYREF
  const struct tagPOINT *Location; // [rsp+68h] [rbp-31h] BYREF
  DirectUI::Value *v54; // [rsp+70h] [rbp-29h] BYREF
  struct DirectUI::Value *AncestorElement; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *v56; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v57; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v58; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v59[24]; // [rsp+98h] [rbp-1h] BYREF

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( ImmediateChild )
  {
    v6 = 0LL;
    v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(this, v7);
    v58 = 0LL;
    v57 = 0LL;
    v56 = 0LL;
    YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
    LODWORD(v54) = YOffset;
    Extent = DirectUI::Element::GetExtent(AncestorElement, &v56);
    v48 = Extent;
    Location = DirectUI::Element::GetLocation(ImmediateChild, &v58);
    v10 = DirectUI::Element::GetExtent(ImmediateChild, &v57);
    v50 = (const struct tagPOINT *)v10;
    v11 = 1;
    v12 = Location;
    y = Location->y;
    if ( y >= YOffset )
    {
      if ( v10->cy + y <= YOffset + Extent->cy )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v59, ImmediateChild, 0LL);
        v14 = 14LL;
        if ( *((_WORD *)a2 + 16) != 34 )
          v14 = 12LL;
        v15 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                     this,
                                     ImmediateChild,
                                     v14,
                                     v59,
                                     0);
        v16 = v15;
        if ( v15 )
        {
          v52 = 0LL;
          v51 = 0LL;
          v17 = DirectUI::Element::GetLocation(v15, (struct DirectUI::Value **)&v52);
          v18 = DirectUI::Element::GetExtent(v16, &v51);
          Extent = v48;
          if ( *((_WORD *)a2 + 16) == 34 )
            v11 = v17->y + v18->cy > YOffset + v48->cy;
          else
            v11 = v17->y < YOffset;
          CValuePtr::Release(&v51);
          CValuePtr::Release((DirectUI::Value **)&v52);
        }
        else
        {
          Extent = v48;
        }
      }
      v12 = Location;
      v10 = (const struct tagSIZE *)v50;
    }
    if ( v11 )
    {
      v19 = 0LL;
      v51 = 0LL;
      if ( *((_WORD *)a2 + 16) == 34 )
        v20 = v12->y + v10->cy + Extent->cy + 1;
      else
        v20 = v12->y - Extent->cy - 2;
      v54 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v54);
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
              v50 = 0LL;
              v52 = DirectUI::Element::GetLocation(v19, (struct DirectUI::Value **)&Location);
              if ( v20 >= v52->y )
              {
                v27 = DirectUI::Element::GetExtent(v19, (struct DirectUI::Value **)&v50);
                if ( v20 < v52->y + v27->cy )
                {
                  CValuePtr::Release((DirectUI::Value **)&v50);
                  CValuePtr::Release((DirectUI::Value **)&Location);
                  goto LABEL_31;
                }
              }
              CValuePtr::Release((DirectUI::Value **)&v50);
              CValuePtr::Release((DirectUI::Value **)&Location);
              v24 = *v22;
            }
            v23 = (unsigned int)(v23 + 1);
            if ( (unsigned int)v23 >= (v24 & 0xFFFFFFFu) )
              break;
          }
          v19 = v51;
        }
LABEL_31:
        Extent = v48;
      }
      if ( v19 )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v59, v19, 0LL);
        v28 = 12LL;
        if ( *((_WORD *)a2 + 16) != 34 )
          v28 = 14LL;
        v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                    this,
                                    v19,
                                    v28,
                                    v59,
                                    0);
      }
      else
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v59, this, 0LL);
        v52 = 0LL;
        Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v52);
        v30 = 12LL;
        if ( *((_WORD *)a2 + 16) != 34 )
          v30 = 14LL;
        v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                    Layout,
                                    this,
                                    0LL,
                                    v30,
                                    v59,
                                    0);
        CValuePtr::Release((DirectUI::Value **)&v52);
      }
      if ( v6 )
      {
        v51 = 0LL;
        v50 = 0LL;
        v31 = DirectUI::Element::GetLocation(v6, &v51);
        v32 = v31;
        if ( *((_WORD *)a2 + 16) == 34 )
        {
          if ( DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v50)->cy + v31->y - Extent->cy >= 0 )
            v33 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v50)->cy + v32->y - Extent->cy;
          else
            v33 = 0;
        }
        else
        {
          v33 = v31->y;
        }
        DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v33);
        CValuePtr::Release((DirectUI::Value **)&v50);
        CValuePtr::Release(&v51);
      }
      CValuePtr::Release(&v54);
    }
    else
    {
      v34 = -1;
      if ( *((_WORD *)a2 + 16) != 34 )
        v34 = 0x7FFFFFFF;
      v51 = 0LL;
      v35 = (_DWORD *)DirectUI::Element::GetChildren(this, &v51);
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
              v52 = 0LL;
              AncestorElement = 0LL;
              v50 = DirectUI::Element::GetLocation(v41, (struct DirectUI::Value **)&v52);
              if ( v50->y >= (int)v54 )
              {
                v42 = DirectUI::Element::GetExtent(v41, &AncestorElement);
                v43 = v50->y;
                if ( v43 + v42->cy <= v48->cy + (int)v54
                  && (*((_WORD *)a2 + 16) == 34 && v43 > v34 || *((_WORD *)a2 + 16) == 33 && v43 < v34) )
                {
                  v6 = v41;
                  v34 = v50->y;
                }
              }
              CValuePtr::Release(&AncestorElement);
              CValuePtr::Release((DirectUI::Value **)&v52);
              v38 = *v36;
            }
            v37 = (unsigned int)(v37 + 1);
            v39 = v36 + 2;
          }
          while ( (unsigned int)v37 < (v38 & 0xFFFFFFFu) );
        }
      }
      CValuePtr::Release(&v51);
    }
    if ( v6 )
    {
      v44 = 14;
      if ( *((_WORD *)a2 + 16) != 34 )
        v44 = 12;
      v45 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xC, v6, v44, KeyFocusedElement);
      if ( v45 )
      {
        LOBYTE(v46) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v46, (bool)v45, v47);
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    CValuePtr::Release(&v56);
    CValuePtr::Release(&v57);
    CValuePtr::Release(&v58);
  }
}
