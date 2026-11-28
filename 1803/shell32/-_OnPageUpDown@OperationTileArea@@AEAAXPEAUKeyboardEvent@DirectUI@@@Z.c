/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802804C0
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802761D0 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18027FD44 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803C2F48 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804B7B80 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // rsi
  DirectUI::Element *v6; // rbx
  struct DirectUI::IClassInfo *v7; // rax
  LONG YOffset; // r15d
  const struct tagSIZE *Extent; // r12
  const struct tagSIZE *v10; // rax
  const struct tagPOINT *v11; // rdx
  bool v12; // r14
  const struct tagPOINT *v13; // rcx
  LONG y; // r8d
  __int64 v15; // r8
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // r12
  const struct tagPOINT *v18; // rsi
  const struct tagSIZE *v19; // rax
  __int16 v20; // ax
  DirectUI::Element *v21; // rsi
  int v22; // ebx
  _DWORD *Children; // rax
  _DWORD *v24; // r14
  int v25; // ecx
  __int64 v26; // r15
  _QWORD *i; // rax
  _QWORD *v28; // rsi
  const struct tagSIZE *v29; // rax
  __int64 v30; // r8
  __int16 v31; // bx
  struct DirectUI::Layout *Layout; // rax
  __int64 v33; // r9
  const struct tagPOINT *v34; // rax
  const struct tagPOINT *v35; // rdi
  int v36; // edx
  DirectUI::Value **v37; // rcx
  _DWORD *v38; // rax
  _DWORD *v39; // r14
  int v40; // ecx
  __int64 v41; // r15
  int v42; // edi
  _QWORD *v43; // rax
  _QWORD *v44; // rsi
  DirectUI::Element *v45; // rsi
  const struct tagSIZE *v46; // rax
  LONG v47; // r8d
  unsigned int v48; // r8d
  struct DirectUI::Element *v49; // rax
  CopyTileAnimationUtils *v50; // rcx
  struct DirectUI::Element *v51; // r8
  __int16 v52; // [rsp+40h] [rbp-59h]
  const struct tagSIZE *v53; // [rsp+48h] [rbp-51h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+50h] [rbp-49h]
  const struct tagPOINT *v55; // [rsp+58h] [rbp-41h] BYREF
  struct DirectUI::Value *v56; // [rsp+60h] [rbp-39h] BYREF
  const struct tagPOINT *v57; // [rsp+68h] [rbp-31h] BYREF
  const struct tagPOINT *Location; // [rsp+70h] [rbp-29h] BYREF
  __int64 v59; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *AncestorElement; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v61; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v62; // [rsp+90h] [rbp-9h] BYREF
  struct DirectUI::Value *v63; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v64[24]; // [rsp+A0h] [rbp+7h] BYREF

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( ImmediateChild )
  {
    v6 = 0LL;
    v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(this, v7);
    v63 = 0LL;
    v62 = 0LL;
    v61 = 0LL;
    YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
    LODWORD(v59) = YOffset;
    Extent = DirectUI::Element::GetExtent(AncestorElement, &v61);
    v53 = Extent;
    Location = DirectUI::Element::GetLocation(ImmediateChild, &v63);
    v10 = DirectUI::Element::GetExtent(ImmediateChild, &v62);
    v11 = Location;
    v12 = 1;
    v13 = (const struct tagPOINT *)v10;
    v55 = (const struct tagPOINT *)v10;
    y = Location->y;
    if ( y >= YOffset )
    {
      if ( y + v10->cy <= YOffset + Extent->cy )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v64, ImmediateChild, 0LL);
        v15 = 14LL;
        if ( *((_WORD *)a2 + 16) != 34 )
          v15 = 12LL;
        v16 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                     this,
                                     ImmediateChild,
                                     v15,
                                     v64,
                                     0);
        v17 = v16;
        if ( v16 )
        {
          v57 = 0LL;
          v56 = 0LL;
          v18 = DirectUI::Element::GetLocation(v16, (struct DirectUI::Value **)&v57);
          v19 = DirectUI::Element::GetExtent(v17, &v56);
          Extent = v53;
          if ( *((_WORD *)a2 + 16) == 34 )
            v12 = v18->y + v19->cy > YOffset + v53->cy;
          else
            v12 = v18->y < YOffset;
          CValuePtr::Release(&v56);
          CValuePtr::Release((DirectUI::Value **)&v57);
        }
        else
        {
          Extent = v53;
        }
        v13 = v55;
      }
      v11 = Location;
    }
    v20 = *((_WORD *)a2 + 16);
    v52 = v20;
    if ( v12 )
    {
      v21 = 0LL;
      v56 = 0LL;
      if ( v20 == 34 )
        v22 = v11->y + v13->y + Extent->cy + 1;
      else
        v22 = v11->y - Extent->cy - 2;
      v59 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v59);
      v24 = Children;
      if ( Children )
      {
        v25 = *Children;
        v26 = 0LL;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          for ( i = Children + 2; ; i = v24 + 2 )
          {
            if ( (v25 & 0x10000000) != 0 )
              v28 = (_QWORD *)*i;
            else
              v28 = i;
            v21 = (DirectUI::Element *)v28[v26];
            if ( v21 )
            {
              Location = 0LL;
              v55 = 0LL;
              v57 = DirectUI::Element::GetLocation(v21, (struct DirectUI::Value **)&Location);
              if ( v22 >= v57->y )
              {
                v29 = DirectUI::Element::GetExtent(v21, (struct DirectUI::Value **)&v55);
                if ( v22 < v57->y + v29->cy )
                {
                  CValuePtr::Release((DirectUI::Value **)&v55);
                  CValuePtr::Release((DirectUI::Value **)&Location);
                  goto LABEL_32;
                }
              }
              CValuePtr::Release((DirectUI::Value **)&v55);
              CValuePtr::Release((DirectUI::Value **)&Location);
              v25 = *v24;
            }
            v26 = (unsigned int)(v26 + 1);
            if ( (unsigned int)v26 >= (v25 & 0xFFFFFFFu) )
              break;
          }
          v21 = v56;
        }
LABEL_32:
        Extent = v53;
      }
      if ( v21 )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v64, v21, 0LL);
        v30 = 12LL;
        if ( *((_WORD *)a2 + 16) != 34 )
          v30 = 14LL;
        v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                    this,
                                    v21,
                                    v30,
                                    v64,
                                    0);
      }
      else
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v64, this, 0LL);
        v57 = 0LL;
        v31 = *((_WORD *)a2 + 16);
        Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v57);
        v33 = 12LL;
        if ( v31 != 34 )
          v33 = 14LL;
        v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                    Layout,
                                    this,
                                    0LL,
                                    v33,
                                    v64,
                                    0);
        CValuePtr::Release((DirectUI::Value **)&v57);
      }
      if ( v6 )
      {
        v56 = 0LL;
        v55 = 0LL;
        v34 = DirectUI::Element::GetLocation(v6, &v56);
        v35 = v34;
        if ( *((_WORD *)a2 + 16) == 34 )
        {
          if ( DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v55)->cy + v34->y - Extent->cy >= 0 )
            v36 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v55)->cy + v35->y - Extent->cy;
          else
            v36 = 0;
        }
        else
        {
          v36 = v34->y;
        }
        DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v36);
        CValuePtr::Release((DirectUI::Value **)&v55);
        CValuePtr::Release(&v56);
      }
      v37 = (DirectUI::Value **)&v59;
    }
    else
    {
      v56 = 0LL;
      v38 = (_DWORD *)DirectUI::Element::GetChildren(this, &v56);
      v39 = v38;
      if ( v38 )
      {
        v40 = *v38;
        v41 = 0LL;
        if ( (*v38 & 0xFFFFFFF) != 0 )
        {
          v42 = -1;
          if ( v52 != 34 )
            v42 = 0x7FFFFFFF;
          v43 = v38 + 2;
          do
          {
            if ( (v40 & 0x10000000) != 0 )
              v44 = (_QWORD *)*v43;
            else
              v44 = v43;
            v45 = (DirectUI::Element *)v44[v41];
            if ( v45 )
            {
              v57 = 0LL;
              AncestorElement = 0LL;
              v55 = DirectUI::Element::GetLocation(v45, (struct DirectUI::Value **)&v57);
              if ( v55->y >= (int)v59 )
              {
                v46 = DirectUI::Element::GetExtent(v45, &AncestorElement);
                v47 = v55->y;
                if ( v47 + v46->cy <= v53->cy + (int)v59
                  && (*((_WORD *)a2 + 16) == 34 && v47 > v42 || *((_WORD *)a2 + 16) == 33 && v47 < v42) )
                {
                  v6 = v45;
                  v42 = v55->y;
                }
              }
              CValuePtr::Release(&AncestorElement);
              CValuePtr::Release((DirectUI::Value **)&v57);
              v40 = *v39;
            }
            v41 = (unsigned int)(v41 + 1);
            v43 = v39 + 2;
          }
          while ( (unsigned int)v41 < (v40 & 0xFFFFFFFu) );
        }
      }
      v37 = &v56;
    }
    CValuePtr::Release(v37);
    if ( v6 )
    {
      v48 = 14;
      if ( *((_WORD *)a2 + 16) != 34 )
        v48 = 12;
      v49 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xC, v6, v48, KeyFocusedElement);
      if ( v49 )
      {
        LOBYTE(v50) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v50, (bool)v49, v51);
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    CValuePtr::Release(&v61);
    CValuePtr::Release(&v62);
    CValuePtr::Release(&v63);
  }
}
