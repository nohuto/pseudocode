/*
 * XREFs of sub_1800F1410 @ 0x1800F1410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1800F1570 @ 0x1800F1570 (sub_1800F1570.c)
 *     sub_1800F15C0 @ 0x1800F15C0 (sub_1800F15C0.c)
 *     sub_1800F2CB0 @ 0x1800F2CB0 (sub_1800F2CB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A026C @ 0x1804A026C (sub_1804A026C.c)
 *     sub_1804A0400 @ 0x1804A0400 (sub_1804A0400.c)
 *     sub_1804A0504 @ 0x1804A0504 (sub_1804A0504.c)
 *     sub_18055F490 @ 0x18055F490 (sub_18055F490.c)
 *     sub_18055F72C @ 0x18055F72C (sub_18055F72C.c)
 *     sub_18055FC08 @ 0x18055FC08 (sub_18055FC08.c)
 */

_DWORD *__fastcall sub_1800F1410(
        __int64 a1,
        _DWORD *a2,
        struct DirectUI::Element *a3,
        int a4,
        int a5,
        DirectUI::DCSurface *a6)
{
  struct DirectUI::Element *v7; // r15
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rax
  char v11; // al
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  int v15; // ecx
  __int64 v16; // rdx
  __int64 *v17; // rcx
  _QWORD *v18; // rbx
  int v19; // esi
  unsigned int v20; // r14d
  int v21; // eax
  DirectUI::DCSurface *v22; // r14
  __int64 ChildFromLayoutIndex; // r12
  int v25; // eax
  void *v26; // rcx
  DirectUI::Element **v27; // rbx
  DirectUI::Element *v28; // rbx
  unsigned __int64 v29; // rcx
  unsigned int v30; // r9d
  _DWORD *v31; // r8
  unsigned int v32; // eax
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // ebx
  unsigned int v37; // esi
  unsigned int v38; // r15d
  bool v39; // zf
  unsigned int v40; // r12d
  _DWORD *v41; // rcx
  int v42; // edx
  _QWORD *v43; // rcx
  DirectUI::Element *v44; // r14
  unsigned __int16 v45; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v47; // rbx
  bool HasContent; // al
  unsigned int v49; // r14d
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  int v54; // eax
  const struct tagSIZE *DesiredSize; // rax
  LONG cx; // ecx
  __int64 v57; // r9
  LONG v58; // edx
  __int64 v59; // rdx
  int v60; // eax
  int v61; // [rsp+30h] [rbp-48h]
  int v62; // [rsp+34h] [rbp-44h]
  LONG v63; // [rsp+38h] [rbp-40h]
  int v64; // [rsp+40h] [rbp-38h]
  int v65; // [rsp+40h] [rbp-38h]
  HDC hdc; // [rsp+48h] [rbp-30h]
  char v67; // [rsp+50h] [rbp-28h] BYREF
  __int128 v68; // [rsp+58h] [rbp-20h] BYREF
  __int64 *v69; // [rsp+C0h] [rbp+48h] BYREF
  _DWORD *v70; // [rsp+C8h] [rbp+50h]
  struct DirectUI::Element *v71; // [rsp+D0h] [rbp+58h]
  int v72; // [rsp+D8h] [rbp+60h]

  v71 = a3;
  v70 = a2;
  v7 = a3;
  if ( *(_BYTE *)(a1 + 84) )
  {
    v12 = *(_DWORD *)(a1 + 80);
  }
  else
  {
    v9 = 0LL;
    if ( a3 )
    {
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a3 + 280LL))(a3);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, qword_1806DA080);
      a2 = v70;
      if ( v11 )
        v9 = v7;
    }
    v12 = *((_DWORD *)v9 + 92);
    *(_DWORD *)(a1 + 80) = v12;
    *(_BYTE *)(a1 + 84) = 1;
  }
  v13 = a5;
  a2[1] = a5;
  v14 = 0;
  *a2 = a4;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  v15 = v13 - (v12 != 0 ? 16 : 6);
  if ( v15 >= 0 )
    v14 = v15;
  a5 = v14;
  sub_1800F15C0(a1);
  v18 = sub_180099B30(0x18uLL);
  if ( v18 )
  {
    v19 = 0;
    v20 = 0;
    do
    {
      if ( v20 >= DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)a1, v7) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(a1, v7, v20, 0LL);
      if ( ChildFromLayoutIndex )
      {
        v19 = sub_1804A026C(v18, *(_DWORD *)v18 & 0xFFFFFFF, &v69);
        if ( v19 >= 0 )
        {
          v17 = v69;
          *v69 = ChildFromLayoutIndex;
        }
      }
      else
      {
        v19 = -2147418113;
      }
      ++v20;
    }
    while ( v19 >= 0 );
    if ( v19 < 0 )
    {
      v25 = *(_DWORD *)v18;
      if ( (*(_DWORD *)v18 & 0x10000000) != 0 )
      {
        v26 = (void *)v18[1];
        if ( v26 )
        {
          sub_1800BB90C(v26);
          v25 = *(_DWORD *)v18;
          v18[1] = 0LL;
        }
        *((_DWORD *)v18 + 4) = 0;
      }
      *(_DWORD *)v18 = v25 & 0xE0000000;
      sub_1800BB90C(v18);
      v18 = 0LL;
    }
    v14 = a5;
  }
  *(_QWORD *)(a1 + 40) = v18;
  if ( *(_DWORD *)(a1 + 72) != a4 || *(_DWORD *)(a1 + 76) != v14 )
  {
    if ( v18 )
    {
      sub_1800F1570(v17, v18);
      v18 = *(_QWORD **)(a1 + 40);
    }
    *(_DWORD *)(a1 + 72) = a4;
    *(_DWORD *)(a1 + 76) = v14;
  }
  if ( v18 && (v21 = *(_DWORD *)v18, (*(_DWORD *)v18 & 0xFFFFFFF) != 0) )
  {
    v27 = (DirectUI::Element **)(v18 + 1);
    if ( (v21 & 0x10000000) != 0 )
      v27 = (DirectUI::Element **)*v27;
    v28 = *v27;
    v22 = a6;
    if ( v28 )
    {
      DirectUI::Element::_UpdateDesiredSize(v28, (unsigned int)&v69, a4, (struct DirectUI::Surface *)(unsigned int)v14);
      v29 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v28));
      *(_DWORD *)(a1 + 56) = v29;
      if ( (int)v29 > 0 )
        *(_DWORD *)(a1 + 48) = v14 / (int)v29;
      sub_1804A0504(a1, v7, *(_QWORD *)(a1 + 40));
      v30 = *(_DWORD *)(a1 + 48);
      if ( v30 )
      {
        v31 = *(_DWORD **)(a1 + 40);
        v16 = (v30 + (*v31 & 0xFFFFFFF) - 1) % v30;
        v32 = (v30 + (*v31 & 0xFFFFFFF) - 1) / v30;
        *(_DWORD *)(a1 + 52) = v32;
        if ( v32 )
        {
          if ( *(_DWORD *)(a1 + 80) )
          {
            *(_DWORD *)(a1 + 52) = 1;
            sub_1804A0400(a1, v7);
            v32 = *(_DWORD *)(a1 + 52);
          }
          *(_QWORD *)(a1 + 64) = sub_180099B30(4LL * v32);
        }
      }
    }
  }
  else
  {
    v22 = a6;
  }
  if ( *(_QWORD *)(a1 + 40) && *(_QWORD *)(a1 + 64) )
  {
    v33 = *(_DWORD *)(a1 + 80);
    LODWORD(v69) = sub_1800F2CB0(v33 != 0 ? 159 : 115, v16);
    v62 = sub_1800F2CB0(v33 != 0 ? 91 : 135, v34);
    v63 = sub_1800F2CB0(250LL, v35);
    v36 = 0;
    v61 = 0;
    v72 = a4 - v62;
    v37 = 0;
    hdc = DirectUI::DCSurface::GetHDC(v22);
    if ( *(_DWORD *)(a1 + 52) )
    {
      v38 = a5;
      do
      {
        v39 = *(_DWORD *)(a1 + 48) == 0;
        a5 = v37 * *(_DWORD *)(a1 + 48);
        v40 = a5;
        if ( !v39 )
        {
          do
          {
            v41 = *(_DWORD **)(a1 + 40);
            v42 = *v41;
            if ( v40 >= (*v41 & 0xFFFFFFFu) )
              break;
            v43 = v41 + 2;
            if ( (v42 & 0x10000000) != 0 )
              v43 = (_QWORD *)*v43;
            v44 = (DirectUI::Element *)v43[v40];
            if ( v44 )
            {
              DirectUI::Element::_UpdateDesiredSize(v44, (unsigned int)&v67, a4, (struct DirectUI::Surface *)v38);
              v45 = StrToID(L"PreviewMetadataLabel");
              Descendent = DirectUI::Element::FindDescendent(v44, v45);
              v47 = Descendent;
              if ( Descendent )
              {
                if ( *(_DWORD *)(a1 + 80) )
                {
                  v64 = sub_18055F490(hdc);
                  v68 = 0LL;
                  HasContent = DirectUI::Element::HasContent(v47);
                  sub_18055F72C(v47, &v68, HasContent);
                  v65 = v68 + DWORD2(v68) + v64;
                  if ( v65 <= v72 )
                  {
                    DirectUI::Element::SetTooltip(v47, 0);
                    v49 = v65;
                  }
                  else
                  {
                    v49 = v72;
                    v50 = DirectUI::Element::WidthProp((unsigned int)(HIDWORD(v68) + DWORD1(v68)));
                    sub_18055FC08(v47, v50, v49);
                    DirectUI::Element::SetTooltip(v47, 1);
                  }
                }
                else
                {
                  v51 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
                  v49 = v51;
                  if ( (int)v51 > (int)v69 )
                  {
                    v49 = (unsigned int)v69;
                    v52 = DirectUI::Element::WidthProp(v51);
                    sub_18055FC08(v47, v52, v49);
                  }
                }
                v53 = *(_QWORD *)(a1 + 64);
                v54 = *(_DWORD *)(v53 + 4LL * v37);
                if ( v54 <= (int)(v49 + v62) )
                  v54 = v49 + v62;
                *(_DWORD *)(v53 + 4LL * v37) = v54;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v44);
                cx = v63;
                v57 = *(_QWORD *)(a1 + 64);
                if ( DesiredSize->cx < v63 )
                  cx = DesiredSize->cx;
                v58 = *(_DWORD *)(v57 + 4LL * v37);
                if ( v58 <= cx )
                {
                  v58 = v63;
                  if ( DesiredSize->cx < v63 )
                    v58 = DesiredSize->cx;
                }
                *(_DWORD *)(v57 + 4LL * v37) = v58;
              }
            }
            ++v40;
          }
          while ( v40 - a5 < *(_DWORD *)(a1 + 48) );
          v36 = v61;
        }
        v59 = *(_QWORD *)(a1 + 64);
        v36 += *(_DWORD *)(v59 + 4LL * v37);
        v61 = v36;
        if ( v36 > a4 )
        {
          if ( !*(_DWORD *)(a1 + 60) )
          {
            v60 = a4;
            if ( *(_DWORD *)(v59 + 4LL * v37) < a4 )
              v60 = *(_DWORD *)(v59 + 4LL * v37);
            *(_DWORD *)(v59 + 4LL * v37) = v60;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 60) = v37;
        }
        ++v37;
      }
      while ( v37 < *(_DWORD *)(a1 + 52) );
      v7 = v71;
    }
    if ( !*(_DWORD *)(a1 + 80) )
      sub_1804A0400(a1, v7);
  }
  return v70;
}
