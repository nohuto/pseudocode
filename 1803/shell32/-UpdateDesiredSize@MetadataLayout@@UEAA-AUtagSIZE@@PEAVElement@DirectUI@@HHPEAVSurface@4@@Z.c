/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800D9F50
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x180092D2C (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800B6268 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18040806C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x180408208 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1804082FC (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1804B73C4 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x1804B761C (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1804B7AC0 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  int v6; // r13d
  struct DirectUI::Element *v7; // r12
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rax
  char v11; // al
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  int v15; // ecx
  char *v16; // rbx
  int inserted; // esi
  unsigned int v18; // r14d
  void *v19; // rdx
  char *v20; // rax
  int v21; // ecx
  __int64 v22; // r15
  int v23; // eax
  DirectUI::DCSurface *v24; // r14
  __int64 ChildFromLayoutIndex; // r15
  int v27; // eax
  DirectUI *v28; // rcx
  char *v29; // r14
  DirectUI::Element *v30; // r14
  unsigned __int16 v31; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // ax
  struct DirectUI::Value *Unset; // rax
  DirectUI::Element **v36; // rbx
  DirectUI::Element *v37; // rbx
  unsigned __int64 v38; // rcx
  unsigned int v39; // r9d
  unsigned int v40; // eax
  int v41; // ebx
  int v42; // ebx
  __int64 v43; // rsi
  unsigned int v44; // r15d
  int v45; // r12d
  _DWORD *v46; // r14
  int v47; // ecx
  _QWORD *v48; // r14
  DirectUI::Element *v49; // r14
  unsigned __int16 v50; // ax
  struct DirectUI::Element *v51; // rax
  DirectUI::Element *v52; // rbx
  bool HasContent; // al
  int v54; // r14d
  const struct DirectUI::PropertyInfo *v55; // rax
  __int64 v56; // rdx
  int v57; // eax
  __int64 v58; // rcx
  const struct DirectUI::PropertyInfo *v59; // rax
  __int64 v60; // rcx
  int v61; // edx
  __int64 v62; // r9
  int v63; // eax
  __int64 v64; // rdx
  int v65; // eax
  __int64 v66; // [rsp+20h] [rbp-58h]
  int v67; // [rsp+30h] [rbp-48h]
  LONG cx; // [rsp+38h] [rbp-40h]
  int v69; // [rsp+38h] [rbp-40h]
  int v70; // [rsp+40h] [rbp-38h]
  int v71; // [rsp+44h] [rbp-34h]
  HDC HDC; // [rsp+48h] [rbp-30h]
  char v73; // [rsp+50h] [rbp-28h] BYREF
  struct tagRECT v74; // [rsp+58h] [rbp-20h] BYREF
  __int64 *v75; // [rsp+C0h] [rbp+48h] BYREF
  struct DirectUI::Element *v76; // [rsp+C8h] [rbp+50h]
  struct DirectUI::Element *v77; // [rsp+D0h] [rbp+58h]
  int v78; // [rsp+D8h] [rbp+60h]

  v78 = a4;
  v77 = a3;
  v76 = a2;
  v6 = a4;
  v7 = a3;
  if ( *((_BYTE *)this + 84) )
  {
    v12 = *((_DWORD *)this + 20);
  }
  else
  {
    v9 = 0LL;
    if ( a3 )
    {
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a3 + 280LL))(a3);
      v11 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
              v10,
              CPreviewMetadataInner::Class);
      a2 = v76;
      if ( v11 )
        v9 = v7;
    }
    v12 = *((_DWORD *)v9 + 90);
    *((_DWORD *)this + 20) = v12;
    *((_BYTE *)this + 84) = 1;
  }
  v13 = (int)a5;
  *((_DWORD *)a2 + 1) = (_DWORD)a5;
  v14 = 0;
  *(_DWORD *)a2 = v6;
  v15 = v13 - (v12 != 0 ? 16 : 6);
  if ( v15 >= 0 )
    v14 = v15;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  LODWORD(a5) = v14;
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, a2);
  v16 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v16 )
  {
    inserted = 0;
    v18 = 0;
    do
    {
      if ( v18 >= DirectUI::Layout::GetLayoutChildCount(this, v7) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, v7, v18, 0LL, v66);
      if ( ChildFromLayoutIndex )
      {
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     v16,
                     *(_DWORD *)v16 & 0xFFFFFFF,
                     &v75);
        if ( inserted >= 0 )
          *v75 = ChildFromLayoutIndex;
      }
      else
      {
        inserted = -2147418113;
      }
      ++v18;
    }
    while ( inserted >= 0 );
    if ( inserted < 0 )
    {
      v27 = *(_DWORD *)v16;
      if ( (*(_DWORD *)v16 & 0x10000000) != 0 )
      {
        v28 = (DirectUI *)*((_QWORD *)v16 + 1);
        if ( v28 )
        {
          DirectUI::HFree(v28, v19);
          *((_QWORD *)v16 + 1) = 0LL;
          v27 = *(_DWORD *)v16;
        }
        *((_DWORD *)v16 + 4) = 0;
      }
      *(_DWORD *)v16 = v27 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v16, v19);
      v16 = 0LL;
    }
    v14 = (int)a5;
  }
  *((_QWORD *)this + 5) = v16;
  if ( *((_DWORD *)this + 18) != v6 || *((_DWORD *)this + 19) != v14 )
  {
    v20 = v16;
    if ( v16 )
    {
      v21 = *(_DWORD *)v16;
      v22 = 0LL;
      if ( (*(_DWORD *)v16 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v21 & 0x10000000) != 0 )
            v29 = (char *)*((_QWORD *)v16 + 1);
          else
            v29 = v16 + 8;
          v30 = *(DirectUI::Element **)&v29[8 * v22];
          if ( v30 )
          {
            v31 = StrToID(L"PreviewMetadataControl");
            Descendent = DirectUI::Element::FindDescendent(v30, v31);
            if ( Descendent
              || (v33 = StrToID(L"PreviewMetadataTitleControl"),
                  (Descendent = DirectUI::Element::FindDescendent(v30, v33)) != 0LL)
              || (v34 = StrToID(L"PreviewMetadataSubTitleControl"),
                  (Descendent = DirectUI::Element::FindDescendent(v30, v34)) != 0LL) )
            {
              Unset = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
              DirectUI::Element::SetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
                1,
                Unset);
            }
          }
          v21 = *(_DWORD *)v16;
          v22 = (unsigned int)(v22 + 1);
        }
        while ( (unsigned int)v22 < (*(_DWORD *)v16 & 0xFFFFFFFu) );
        v20 = (char *)*((_QWORD *)this + 5);
        v6 = v78;
        v14 = (int)a5;
      }
    }
    *((_DWORD *)this + 18) = v6;
    v16 = v20;
    *((_DWORD *)this + 19) = v14;
  }
  if ( v16 && (v23 = *(_DWORD *)v16, (*(_DWORD *)v16 & 0xFFFFFFF) != 0) )
  {
    v36 = (DirectUI::Element **)(v16 + 8);
    if ( (v23 & 0x10000000) != 0 )
      v36 = (DirectUI::Element **)*v36;
    v37 = *v36;
    v24 = a6;
    if ( v37 )
    {
      DirectUI::Element::_UpdateDesiredSize(v37, (unsigned int)&v75, v6, (struct DirectUI::Surface *)(unsigned int)v14);
      v38 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v37));
      *((_DWORD *)this + 14) = v38;
      if ( (int)v38 > 0 )
        *((_DWORD *)this + 12) = v14 / (int)v38;
      MetadataLayout::_AddSpacerIfNeeded(this, v7, *((_QWORD *)this + 5));
      v39 = *((_DWORD *)this + 12);
      if ( v39 )
      {
        v40 = (v39 + (**((_DWORD **)this + 5) & 0xFFFFFFF) - 1) / v39;
        *((_DWORD *)this + 13) = v40;
        if ( v40 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons(this, v7);
            v40 = *((_DWORD *)this + 13);
          }
          *((_QWORD *)this + 8) = DirectUI::HAllocAndZero((DirectUI *)(4LL * v40));
        }
      }
    }
  }
  else
  {
    v24 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    v41 = *((_DWORD *)this + 20);
    LODWORD(v75) = DirectUI::RelPixToPixel((DirectUI *)(v41 != 0 ? 159 : 115));
    v70 = DirectUI::RelPixToPixel((DirectUI *)(v41 != 0 ? 91 : 135));
    v71 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v42 = 0;
    v67 = 0;
    v78 = v6 - v70;
    v43 = 0LL;
    HDC = DirectUI::DCSurface::GetHDC(v24);
    if ( !*((_DWORD *)this + 13) )
    {
LABEL_91:
      if ( !*((_DWORD *)this + 20) )
        MetadataLayout::_AddSaveCancelButtons(this, v7);
      return (struct tagSIZE)v76;
    }
LABEL_58:
    v44 = v43 * *((_DWORD *)this + 12);
    if ( !*((_DWORD *)this + 12) )
      goto LABEL_83;
    v45 = v43 * *((_DWORD *)this + 12);
    while ( 1 )
    {
      v46 = (_DWORD *)*((_QWORD *)this + 5);
      v47 = *v46;
      if ( v44 >= (*v46 & 0xFFFFFFFu) )
      {
LABEL_82:
        v42 = v67;
LABEL_83:
        v64 = *((_QWORD *)this + 8);
        v42 += *(_DWORD *)(v64 + 4 * v43);
        v67 = v42;
        if ( v42 > v6 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v65 = v6;
            if ( *(_DWORD *)(v64 + 4 * v43) < v6 )
              v65 = *(_DWORD *)(v64 + 4 * v43);
            *(_DWORD *)(v64 + 4 * v43) = v65;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v43;
        }
        v43 = (unsigned int)(v43 + 1);
        if ( (unsigned int)v43 >= *((_DWORD *)this + 13) )
        {
          v7 = v77;
          goto LABEL_91;
        }
        goto LABEL_58;
      }
      v48 = v46 + 2;
      if ( (v47 & 0x10000000) != 0 )
        v48 = (_QWORD *)*v48;
      v49 = (DirectUI::Element *)v48[v44];
      if ( v49 )
        break;
LABEL_81:
      if ( ++v44 - v45 >= *((_DWORD *)this + 12) )
        goto LABEL_82;
    }
    DirectUI::Element::_UpdateDesiredSize(v49, (unsigned int)&v73, v6, (struct DirectUI::Surface *)(unsigned int)a5);
    v50 = StrToID(L"PreviewMetadataLabel");
    v51 = DirectUI::Element::FindDescendent(v49, v50);
    v52 = v51;
    if ( !v51 )
    {
      v60 = (__int64)*DirectUI::Element::GetDesiredSize(v49);
      v61 = v60;
      if ( (int)v60 >= v71 )
        v61 = v71;
      v62 = *((_QWORD *)this + 8);
      v63 = *(_DWORD *)(v62 + 4 * v43);
      if ( v63 <= v61 )
      {
        v63 = v71;
        if ( (int)v60 < v71 )
          v63 = v60;
      }
      *(_DWORD *)(v62 + 4 * v43) = v63;
      goto LABEL_81;
    }
    if ( *((_DWORD *)this + 20) )
    {
      cx = DUI_GetContentStringSize(HDC, v51).cx;
      *(_QWORD *)&v74.left = 0LL;
      *(_QWORD *)&v74.right = 0LL;
      HasContent = DirectUI::Element::HasContent(v52);
      DUI_GetExtentToContentMargins(v52, &v74, HasContent);
      v69 = v74.left + v74.right + cx;
      if ( v69 > v78 )
      {
        v54 = v78;
        v55 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp((unsigned int)(v74.bottom + v74.top));
        DUI_SetAndScalePhysicalInt(v52, v55, v54);
        DirectUI::Element::SetTooltip(v52, 1);
LABEL_70:
        v56 = *((_QWORD *)this + 8);
        v57 = *(_DWORD *)(v56 + 4 * v43);
        if ( v57 <= v54 + v70 )
          v57 = v54 + v70;
        *(_DWORD *)(v56 + 4 * v43) = v57;
        goto LABEL_81;
      }
      DirectUI::Element::SetTooltip(v52, 0);
    }
    else
    {
      v58 = (__int64)*DirectUI::Element::GetDesiredSize(v51);
      v69 = v58;
      if ( (int)v58 > (int)v75 )
      {
        v54 = (int)v75;
        v59 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v58);
        DUI_SetAndScalePhysicalInt(v52, v59, v54);
        goto LABEL_70;
      }
    }
    v54 = v69;
    goto LABEL_70;
  }
  return (struct tagSIZE)v76;
}
