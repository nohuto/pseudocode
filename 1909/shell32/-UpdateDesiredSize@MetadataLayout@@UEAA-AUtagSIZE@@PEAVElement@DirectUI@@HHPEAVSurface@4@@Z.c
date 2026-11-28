/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800F4C80
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800E1814 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1800F4DEC (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180478FB4 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x180479144 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x180479248 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180534170 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x18053440C (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1805348E4 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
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
  _DWORD *v46; // rcx
  int v47; // edx
  _QWORD *v48; // rcx
  DirectUI::Element *v49; // r14
  unsigned __int16 v50; // ax
  struct DirectUI::Element *v51; // rax
  DirectUI::Element *v52; // rbx
  bool HasContent; // al
  int v54; // r14d
  const struct DirectUI::PropertyInfo *v55; // rax
  __int64 v56; // rcx
  const struct DirectUI::PropertyInfo *v57; // rax
  __int64 v58; // rdx
  int v59; // eax
  const struct tagSIZE *DesiredSize; // rax
  LONG v61; // ecx
  __int64 v62; // r9
  LONG v63; // edx
  __int64 v64; // rdx
  int v65; // eax
  int v66; // [rsp+30h] [rbp-48h]
  LONG cx; // [rsp+38h] [rbp-40h]
  int v68; // [rsp+38h] [rbp-40h]
  int v69; // [rsp+40h] [rbp-38h]
  LONG v70; // [rsp+44h] [rbp-34h]
  HDC HDC; // [rsp+48h] [rbp-30h]
  char v72; // [rsp+50h] [rbp-28h] BYREF
  struct tagRECT v73; // [rsp+58h] [rbp-20h] BYREF
  __int64 *v74; // [rsp+C0h] [rbp+48h] BYREF
  struct DirectUI::Element *v75; // [rsp+C8h] [rbp+50h]
  struct DirectUI::Element *v76; // [rsp+D0h] [rbp+58h]
  int v77; // [rsp+D8h] [rbp+60h]

  v77 = a4;
  v76 = a3;
  v75 = a2;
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
      a2 = v75;
      if ( v11 )
        v9 = v7;
    }
    v12 = *((_DWORD *)v9 + 92);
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
  MetadataLayout::_FreeLayoutObjects(this);
  v16 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v16 )
  {
    inserted = 0;
    v18 = 0;
    do
    {
      if ( v18 >= DirectUI::Layout::GetLayoutChildCount(this, v7) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, v7, v18, 0LL);
      if ( ChildFromLayoutIndex )
      {
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     v16,
                     *(_DWORD *)v16 & 0xFFFFFFF,
                     &v74);
        if ( inserted >= 0 )
          *v74 = ChildFromLayoutIndex;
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
        v6 = v77;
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
      DirectUI::Element::_UpdateDesiredSize(v37, (unsigned int)&v74, v6, (struct DirectUI::Surface *)(unsigned int)v14);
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
    LODWORD(v74) = DirectUI::RelPixToPixel((DirectUI *)(v41 != 0 ? 159 : 115));
    v69 = DirectUI::RelPixToPixel((DirectUI *)(v41 != 0 ? 91 : 135));
    v70 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v42 = 0;
    v66 = 0;
    v77 = v6 - v69;
    v43 = 0LL;
    HDC = DirectUI::DCSurface::GetHDC(v24);
    if ( *((_DWORD *)this + 13) )
    {
      do
      {
        v44 = v43 * *((_DWORD *)this + 12);
        if ( *((_DWORD *)this + 12) )
        {
          v45 = v43 * *((_DWORD *)this + 12);
          do
          {
            v46 = (_DWORD *)*((_QWORD *)this + 5);
            v47 = *v46;
            if ( v44 >= (*v46 & 0xFFFFFFFu) )
              break;
            v48 = v46 + 2;
            if ( (v47 & 0x10000000) != 0 )
              v48 = (_QWORD *)*v48;
            v49 = (DirectUI::Element *)v48[v44];
            if ( v49 )
            {
              DirectUI::Element::_UpdateDesiredSize(
                (DirectUI::Element *)v48[v44],
                (unsigned int)&v72,
                v6,
                (struct DirectUI::Surface *)(unsigned int)a5);
              v50 = StrToID(L"PreviewMetadataLabel");
              v51 = DirectUI::Element::FindDescendent(v49, v50);
              v52 = v51;
              if ( v51 )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetContentStringSize(HDC, v51).cx;
                  *(_QWORD *)&v73.left = 0LL;
                  *(_QWORD *)&v73.right = 0LL;
                  HasContent = DirectUI::Element::HasContent(v52);
                  DUI_GetExtentToContentMargins(v52, &v73, HasContent);
                  v68 = v73.left + v73.right + cx;
                  if ( v68 <= v77 )
                  {
                    DirectUI::Element::SetTooltip(v52, 0);
                    v54 = v68;
                  }
                  else
                  {
                    v54 = v77;
                    v55 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp((unsigned int)(v73.bottom + v73.top));
                    DUI_SetAndScalePhysicalInt(v52, v55, v54);
                    DirectUI::Element::SetTooltip(v52, 1);
                  }
                }
                else
                {
                  v56 = (__int64)*DirectUI::Element::GetDesiredSize(v51);
                  v54 = v56;
                  if ( (int)v56 > (int)v74 )
                  {
                    v54 = (int)v74;
                    v57 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v56);
                    DUI_SetAndScalePhysicalInt(v52, v57, v54);
                  }
                }
                v58 = *((_QWORD *)this + 8);
                v59 = *(_DWORD *)(v58 + 4 * v43);
                if ( v59 <= v54 + v69 )
                  v59 = v54 + v69;
                *(_DWORD *)(v58 + 4 * v43) = v59;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v49);
                v61 = v70;
                v62 = *((_QWORD *)this + 8);
                if ( DesiredSize->cx < v70 )
                  v61 = DesiredSize->cx;
                v63 = *(_DWORD *)(v62 + 4 * v43);
                if ( v63 <= v61 )
                {
                  v63 = v70;
                  if ( DesiredSize->cx < v70 )
                    v63 = DesiredSize->cx;
                }
                *(_DWORD *)(v62 + 4 * v43) = v63;
              }
            }
            ++v44;
          }
          while ( v44 - v45 < *((_DWORD *)this + 12) );
          v42 = v66;
        }
        v64 = *((_QWORD *)this + 8);
        v42 += *(_DWORD *)(v64 + 4 * v43);
        v66 = v42;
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
      }
      while ( (unsigned int)v43 < *((_DWORD *)this + 13) );
      v7 = v76;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v7);
  }
  return (struct tagSIZE)v75;
}
