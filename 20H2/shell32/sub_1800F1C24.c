/*
 * XREFs of sub_1800F1C24 @ 0x1800F1C24
 * Callers:
 *     sub_1800E74F0 @ 0x1800E74F0 (sub_1800E74F0.c)
 *     sub_1800F472C @ 0x1800F472C (sub_1800F472C.c)
 *     sub_1800F8080 @ 0x1800F8080 (sub_1800F8080.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_18041527C @ 0x18041527C (sub_18041527C.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 *     sub_1800F2674 @ 0x1800F2674 (sub_1800F2674.c)
 *     sub_1800F291C @ 0x1800F291C (sub_1800F291C.c)
 *     sub_1800F29F0 @ 0x1800F29F0 (sub_1800F29F0.c)
 *     sub_1800F2CB0 @ 0x1800F2CB0 (sub_1800F2CB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180413E3C @ 0x180413E3C (sub_180413E3C.c)
 *     sub_180414C0C @ 0x180414C0C (sub_180414C0C.c)
 *     sub_180414E1C @ 0x180414E1C (sub_180414E1C.c)
 *     sub_180415194 @ 0x180415194 (sub_180415194.c)
 *     sub_180415560 @ 0x180415560 (sub_180415560.c)
 *     sub_18043DB4C @ 0x18043DB4C (sub_18043DB4C.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800F1C24(unsigned __int64 a1)
{
  __int64 v2; // r15
  int Element; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r14
  __int64 v6; // rdx
  int v7; // ecx
  char v8; // al
  char v9; // r8
  char v10; // cl
  __int64 v11; // rcx
  int v12; // edi
  int *v13; // rcx
  int v14; // ebx
  int v15; // ebx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rcx
  __int64 v20; // rbx
  void *v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // r14
  __int64 v24; // r12
  char v25; // al
  int v26; // eax
  __int64 v27; // r15
  int v28; // r12d
  int v29; // r14d
  int **v30; // rcx
  __int64 v31; // rdx
  struct DirectUI::Element *v32; // rcx
  char v33; // al
  struct DirectUI::Element *v34; // rdx
  DirectUI::Element *v35; // rcx
  bool v37; // zf
  int *v38; // rcx
  int v39; // ebx
  int v40; // r12d
  __int64 v41; // rdx
  int v42; // esi
  __int64 v43; // rdx
  int v44; // r15d
  int *v45; // rdx
  int v46; // ebx
  const struct tagSIZE *Extent; // rax
  int v48; // eax
  int v49; // eax
  int v50; // ecx
  __int64 v51; // rcx
  int v52; // r8d
  struct DirectUI::Element *v53; // rdx
  unsigned __int16 v54; // ax
  __int64 v55; // r14
  __int64 v56; // rdi
  struct DirectUI::Element **v57; // rbx
  int *v58; // rdx
  unsigned __int16 v59; // ax
  __int64 v60; // rcx
  int *v61; // rax
  _WORD *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rax
  unsigned __int16 v65; // ax
  void **v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  struct DirectUI::Element *Parent; // rax
  const unsigned __int16 *v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  unsigned __int16 v76; // ax
  DirectUI::Element *v77; // rax
  int v78; // [rsp+48h] [rbp-C0h]
  char v79; // [rsp+4Ch] [rbp-BCh]
  int v80; // [rsp+50h] [rbp-B8h]
  struct DirectUI::Element *v81; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v83; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v84; // [rsp+70h] [rbp-98h] BYREF
  __int64 v85; // [rsp+78h] [rbp-90h] BYREF
  __int64 v86; // [rsp+80h] [rbp-88h] BYREF
  struct DirectUI::Element *v87; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v88; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem[2]; // [rsp+98h] [rbp-70h] BYREF
  struct DirectUI::Element *v90; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v91[256]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v92; // [rsp+2B0h] [rbp+1A8h]
  char v93[4]; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v94; // [rsp+2BCh] [rbp+1B4h] BYREF
  unsigned __int64 v95; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v96; // [rsp+2C8h] [rbp+1C0h] BYREF
  void *v97[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  _OWORD v98[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v99; // [rsp+300h] [rbp+1F8h]
  __int128 v100; // [rsp+308h] [rbp+200h]

  v95 = a1;
  v2 = 0LL;
  v96 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v96);
  if ( *(_BYTE *)(a1 + 296) )
    AcquireSRWLockShared((PSRWLOCK)(*(_QWORD *)(a1 + 272) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
  if ( !Descendent )
    goto LABEL_52;
  if ( *(_QWORD *)(a1 + 416) )
  {
    DirectUI::Element::RemoveListener(
      *(DirectUI::Element **)(a1 + 416),
      (struct DirectUI::IElementListener *)((a1 + 264) & ((unsigned __int128)-(__int128)a1 >> 64)));
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  *(_BYTE *)(a1 + 297) = *(_QWORD *)(a1 + 360) != 0LL;
  v7 = *(_DWORD *)(a1 + 356);
  *(_BYTE *)(a1 + 298) = v7 == 0;
  if ( v7 || (v37 = (unsigned int)sub_180415194() == 0, v8 = 1, !v37) )
    v8 = 0;
  *(_BYTE *)(a1 + 299) = v8;
  v9 = *(_BYTE *)(a1 + 298);
  if ( !v9 || (LOBYTE(v6) = *(_BYTE *)(a1 + 297), (_BYTE)v6) || v8 )
  {
    v10 = 1;
    LOBYTE(v6) = *(_BYTE *)(a1 + 297);
  }
  else
  {
    v10 = 0;
  }
  *(_BYTE *)(a1 + 300) = v10;
  if ( v10 )
    v11 = *(_QWORD *)(a1 + 336);
  else
    v11 = *(_QWORD *)(a1 + 344);
  *(_QWORD *)(a1 + 328) = v11;
  v87 = 0LL;
  v12 = 0;
  v94 = 0;
  v100 = 0LL;
  memset(v98, 0, sizeof(v98));
  v99 = 0LL;
  if ( (_BYTE)v6 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v38 = *(int **)(*(_QWORD *)(a1 + 272) + 16LL);
      if ( v38 )
      {
        v39 = *v38;
LABEL_113:
        v78 = v39;
LABEL_115:
        v80 = DirectUI::DUIXmlParser::CreateElement(
                *(DirectUI::DUIXmlParser **)(a1 + 312),
                L"AppletPanel",
                Descendent,
                0LL,
                0LL,
                &v87);
        Element = v80;
        if ( v80 < 0 )
          goto LABEL_52;
        v59 = StrToID(L"AppletContentPanel");
        v87 = DirectUI::Element::FindDescendent(v87, v59);
        goto LABEL_23;
      }
    }
LABEL_114:
    v78 = 0;
    goto LABEL_115;
  }
  if ( *(_BYTE *)(a1 + 352) )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v13 = *(int **)(*(_QWORD *)(a1 + 280) + 16LL);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      v15 = v14 - 1;
    }
    else
    {
      v15 = 0;
    }
    v78 = v15;
    LODWORD(v100) = v15 / 2;
    v97[0] = 0LL;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *(DirectUI::DUIXmlParser **)(a1 + 312),
                L"HomePagePanel",
                Descendent,
                0LL,
                0LL,
                (struct DirectUI::Element **)v97);
    if ( Element < 0 )
      goto LABEL_52;
    v16 = StrToID(L"PanelLeft");
    *(_QWORD *)&v98[0] = DirectUI::Element::FindDescendent((DirectUI::Element *)v97[0], v16);
    v17 = StrToID(L"PanelRight");
    v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)v97[0], v17);
    *((_QWORD *)&v98[0] + 1) = v18;
    if ( !*(_QWORD *)&v98[0] || !v18 )
      Element = -2147467259;
    if ( Element < 0 )
      goto LABEL_52;
    sub_1800F29F0(a1, v97[0]);
    Element = sub_1800F291C(*(_QWORD *)(a1 + 288));
    v80 = Element;
    goto LABEL_23;
  }
  if ( !v9 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v58 = *(int **)(*(_QWORD *)(a1 + 272) + 8LL * *(int *)(a1 + 356) + 32);
      if ( v58 )
      {
        v39 = *v58;
        goto LABEL_113;
      }
    }
    goto LABEL_114;
  }
  v40 = sub_1800F2CB0(v8 != 0 ? 250 : 240, v6);
  v42 = sub_1800F2CB0(10LL, v41);
  v44 = sub_1800F2CB0(13LL, v43);
  if ( *(_BYTE *)(a1 + 296) && (v45 = *(int **)(*(_QWORD *)(a1 + 272) + 32LL)) != 0LL )
    v46 = *v45;
  else
    v46 = 0;
  v78 = v46;
  if ( v46 )
  {
    Extent = DirectUI::Element::GetExtent(Descendent, (struct DirectUI::Value **)lpMem);
    if ( Extent )
    {
      v48 = Extent->cx - v44 - v42;
      v2 = 0LL;
      if ( v48 > 0 )
        v12 = v48;
    }
    else
    {
      v2 = 0LL;
    }
    if ( lpMem[0] )
      DirectUI::Value::Release((DirectUI::Value *)lpMem[0]);
    if ( v12 )
    {
      v49 = v12 / v40;
      v12 = 5;
      v50 = 5;
      if ( v49 < 5 )
        v50 = v49;
      if ( v50 >= 1 )
      {
        if ( v49 < 5 )
          v12 = v49;
      }
      else
      {
        v12 = 1;
      }
      v94 = v12;
    }
    else
    {
      v46 = 0;
      v78 = 0;
      v12 = v94;
    }
    if ( v12 > 0 )
    {
      v51 = 0LL;
      v52 = v12 + v46 - 1;
      do
      {
        *((_DWORD *)&v100 + v51) = v52 / v12;
        --v52;
        ++v51;
      }
      while ( v51 < v12 );
    }
  }
  else
  {
    v2 = 0LL;
  }
  v88 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              *(DirectUI::DUIXmlParser **)(a1 + 312),
              L"AllItemsPanel",
              Descendent,
              0LL,
              0LL,
              &v88);
  if ( Element < 0 )
    goto LABEL_52;
  Element = DirectUI::Element::AddListener(
              v88,
              (struct DirectUI::IElementListener *)((a1 + 264) & ((unsigned __int128)-(__int128)a1 >> 64)));
  v80 = Element;
  v53 = v88;
  if ( Element >= 0 )
    *(_QWORD *)(a1 + 416) = v88;
  sub_1800F29F0(a1, v53);
  v54 = StrToID(L"AllItemsContentPanel");
  v88 = DirectUI::Element::FindDescendent(v88, v54);
  if ( v46 )
  {
    v55 = v12;
    if ( v12 > 0 )
    {
      v56 = 0LL;
      v57 = (struct DirectUI::Element **)v98;
      while ( Element >= 0 )
      {
        *v57 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *(DirectUI::DUIXmlParser **)(a1 + 312),
                    L"AllItemsColumn",
                    0LL,
                    0LL,
                    0LL,
                    v57);
        v80 = Element;
        if ( Element >= 0 )
        {
          DirectUI::Element::SetWidth(*v57, v40);
          Element = DirectUI::Element::Add(v88, *v57);
          v80 = Element;
        }
        ++v56;
        ++v57;
        if ( v56 >= v55 )
          goto LABEL_23;
      }
      goto LABEL_52;
    }
  }
LABEL_23:
  if ( Element < 0 )
    goto LABEL_52;
  v20 = 0LL;
  v86 = 0LL;
  v21 = 0LL;
  v97[0] = 0LL;
  v22 = 0LL;
  v82 = 0LL;
  v23 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v24 = 0LL;
  v85 = 0LL;
  v25 = *(_BYTE *)(a1 + 297);
  if ( v25 && v78 )
  {
    sub_180413E3C(&v86);
    sub_180413E3C(v97);
    sub_180413E3C(&v82);
    sub_180413E3C(&v83);
    sub_180413E3C(&v84);
    sub_180413E3C(&v85);
    v20 = v86;
    v21 = v97[0];
    v22 = v82;
    v23 = v83;
    v2 = v84;
    v24 = v85;
  }
  else if ( *(_BYTE *)(a1 + 298) && !v25 )
  {
    v60 = *(_QWORD *)(a1 + 432);
    if ( v60 )
      sub_180069900(v60);
    else
      *(_QWORD *)(a1 + 432) = sub_180069C30(528, 80);
    v19 = *(DirectUI::Element **)&v98[0];
    if ( *(_QWORD *)&v98[0] )
      *(_QWORD *)(a1 + 472) = DirectUI::Element::GetParent(*(DirectUI::Element **)&v98[0]);
  }
  v26 = v78;
  if ( v78 > 0 )
  {
    v27 = 0LL;
    v28 = 0;
    v29 = v94;
    while ( !*(_BYTE *)(a1 + 297) )
    {
      if ( *(_BYTE *)(a1 + 352) )
      {
        v30 = *(int ***)(a1 + 280);
LABEL_31:
        v31 = v27;
LABEL_32:
        v32 = (struct DirectUI::Element *)sub_1800A7B40(v30[2], v31);
        goto LABEL_33;
      }
      lpMem[0] = *(LPVOID *)(a1 + 272);
      v61 = (int *)sub_1800A0920(*((_QWORD *)lpMem[0] + *(int *)(a1 + 356) + 4), v28);
      if ( v61 )
      {
        v31 = *v61;
        v30 = (int **)lpMem[0];
        goto LABEL_32;
      }
      v32 = 0LL;
LABEL_33:
      v88 = v32;
      v93[0] = 0;
      v79 = 0;
      v94 = 0;
      lpMem[0] = 0LL;
      if ( *(_BYTE *)(a1 + 297) )
      {
        if ( *(_BYTE *)(a1 + 425) && (v62 = *(_WORD **)(a1 + 360), *v62 == 42) && !v62[1] )
        {
          v93[0] = 1;
        }
        else
        {
          v63 = *(_QWORD *)(a1 + 368);
          if ( !v63 )
            v63 = *(_QWORD *)(a1 + 360);
          if ( (unsigned __int8)sub_18048EEEC(v32, v63, *(_QWORD *)(a1 + 376), v93) )
          {
            if ( !v93[0] )
              v79 = 1;
          }
          else
          {
            v64 = *(_QWORD *)(a1 + 368);
            if ( !v64 )
              v64 = *(_QWORD *)(a1 + 360);
            if ( (unsigned int)sub_18043DB4C(
                                 *(_QWORD *)(a1 + 288),
                                 (int)v88 + 520,
                                 -1,
                                 *(_QWORD *)(a1 + 376),
                                 v64,
                                 (__int64)&v94,
                                 (__int64)lpMem) )
              goto LABEL_45;
          }
        }
      }
      v81 = 0LL;
      if ( (int)sub_1800F2120(a1, (_DWORD)v88, lpMem[0], (unsigned int)&v94, (__int64)&v81) < 0 )
      {
        v19 = v81;
        goto LABEL_41;
      }
      v33 = *(_BYTE *)(a1 + 297);
      if ( !*(_BYTE *)(a1 + 352) || v33 )
      {
        if ( *(_BYTE *)(a1 + 298) )
        {
          if ( !v33 )
          {
            DirectUI::Element::Add(*((DirectUI::Element **)v98 + v28 % v29), v81);
            if ( *(_QWORD *)(a1 + 432) && (int)sub_180055790(&v90, 260LL, (__int64)v88) >= 0 )
            {
              *((_BYTE *)v81 + 352) = 1;
              v65 = StrToID(L"name");
              v92 = DirectUI::Element::FindDescendent(v81, v65);
              *((_BYTE *)v92 + 352) = 1;
              sub_1800A25B0(*(_QWORD *)(a1 + 432), 0x7FFFFFFF, &v90);
            }
            goto LABEL_40;
          }
LABEL_149:
          v90 = v81;
          if ( (int)sub_180055790(v91, 260LL, (__int64)v88 + 520) < 0 )
          {
            DirectUI::Element::Destroy(v81, 1);
          }
          else
          {
            if ( v93[0] )
            {
              v66 = (void **)&v86;
            }
            else if ( (v94 & 8) != 0 )
            {
              v66 = v97;
            }
            else if ( (v94 & 4) != 0 )
            {
              v66 = (void **)&v82;
            }
            else if ( (v94 & 2) != 0 )
            {
              v66 = (void **)&v83;
            }
            else if ( v79 )
            {
              v66 = (void **)&v84;
            }
            else
            {
              v66 = (void **)&v85;
            }
            sub_1800E067C((__int64 *)v66, &v90);
          }
          goto LABEL_40;
        }
        if ( v33 )
          goto LABEL_149;
        v34 = v81;
        v35 = v87;
      }
      else
      {
        v34 = v81;
        if ( v28 >= (int)v100 )
          v35 = (DirectUI::Element *)*((_QWORD *)&v98[0] + 1);
        else
          v35 = *(DirectUI::Element **)&v98[0];
      }
      DirectUI::Element::Add(v35, v34);
LABEL_40:
      v19 = 0LL;
LABEL_41:
      if ( v19 )
        DirectUI::Element::Destroy(v19, 1);
      if ( lpMem[0] )
        sub_1800F2674(lpMem[0]);
LABEL_45:
      ++v28;
      ++v27;
      v26 = v78;
      if ( v28 >= v78 )
      {
        v22 = v82;
        v23 = v83;
        v2 = v84;
        v24 = v85;
        goto LABEL_47;
      }
    }
    v30 = *(int ***)(a1 + 272);
    goto LABEL_31;
  }
LABEL_47:
  if ( *(_BYTE *)(a1 + 297) && v26 )
  {
    if ( v20 )
      sub_180069960(v20, (__int64)sub_180415A10, 0LL);
    if ( v21 )
      sub_180069960((__int64)v21, (__int64)sub_180415A10, 0LL);
    if ( v22 )
      sub_180069960(v22, (__int64)sub_180415A10, 0LL);
    if ( v23 )
      sub_180069960(v23, (__int64)sub_180415A10, 0LL);
    if ( v2 )
      sub_180069960(v2, (__int64)sub_180415A10, 0LL);
    if ( v24 )
      sub_180069960(v24, (__int64)sub_180415A10, 0LL);
    sub_180414E1C(v19, &v86, v87);
    sub_180414E1C(v67, v97, v87);
    sub_180414E1C(v68, &v82, v87);
    sub_180414E1C(v69, &v83, v87);
    sub_180414E1C(v70, &v84, v87);
    sub_180414E1C(v71, &v85, v87);
    sub_180006ADC((void **)&v86);
    sub_180006ADC(v97);
    sub_180006ADC((void **)&v82);
    sub_180006ADC((void **)&v83);
    sub_180006ADC((void **)&v84);
    sub_180006ADC((void **)&v85);
  }
  if ( !*(_BYTE *)(a1 + 296) || !*(_BYTE *)(a1 + 297) && *(_BYTE *)(a1 + 352) )
  {
    Element = v80;
    goto LABEL_52;
  }
  if ( (!v87 || DirectUI::Element::HasChildren(v87))
    && (!*(_QWORD *)&v98[0] || DirectUI::Element::HasChildren(*(DirectUI::Element **)&v98[0])) )
  {
    Element = v80;
LABEL_192:
    if ( *(_BYTE *)(a1 + 297) )
      sub_180414C0C(a1, v87);
    goto LABEL_52;
  }
  if ( !*(_BYTE *)(a1 + 298) || *(_BYTE *)(a1 + 297) )
    Parent = v87;
  else
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)&v98[0]);
  lpMem[0] = 0LL;
  v73 = L"NoResultsPanel";
  if ( !*(_BYTE *)(a1 + 297) )
    v73 = L"NoAppletsPanel";
  Element = DirectUI::DUIXmlParser::CreateElement(
              *(DirectUI::DUIXmlParser **)(a1 + 312),
              v73,
              Parent,
              0LL,
              0LL,
              (struct DirectUI::Element **)lpMem);
  if ( *(_BYTE *)(a1 + 297) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v74, &stru_180621E00, v75, 1u, (PEVENT_DATA_DESCRIPTOR)v97);
    goto LABEL_192;
  }
LABEL_52:
  if ( *(_BYTE *)(a1 + 296) )
    ReleaseSRWLockShared((PSRWLOCK)(*(_QWORD *)(a1 + 272) + 24LL));
  if ( !*(_BYTE *)(a1 + 298) || *(_BYTE *)(a1 + 297) )
  {
    if ( *(_BYTE *)(a1 + 424) && !*(_BYTE *)(a1 + 352) )
    {
      sub_180415560(a1);
      *(_BYTE *)(a1 + 424) = 0;
    }
  }
  else
  {
    v76 = StrToID(L"AllItemsContentPanel");
    v77 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v76);
    if ( v77 && !DirectUI::Element::GetKeyWithin(v77) )
      sub_180415560(a1);
  }
  sub_18006F2FC((__int64)&v95);
  return (unsigned int)Element;
}
