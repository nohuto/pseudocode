/*
 * XREFs of sub_1800F2120 @ 0x1800F2120
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800F2594 @ 0x1800F2594 (sub_1800F2594.c)
 *     sub_1800F25F8 @ 0x1800F25F8 (sub_1800F25F8.c)
 *     sub_1800F2674 @ 0x1800F2674 (sub_1800F2674.c)
 *     sub_1800F26BC @ 0x1800F26BC (sub_1800F26BC.c)
 *     sub_1800F2CB0 @ 0x1800F2CB0 (sub_1800F2CB0.c)
 *     sub_1800F94C8 @ 0x1800F94C8 (sub_1800F94C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180415810 @ 0x180415810 (sub_180415810.c)
 *     sub_18043DB4C @ 0x18043DB4C (sub_18043DB4C.c)
 */

__int64 __fastcall sub_1800F2120(__int64 a1, __int64 a2, void *a3, struct DirectUI::Layout *a4, _QWORD *a5)
{
  const unsigned __int16 *v6; // rdx
  bool v7; // zf
  int v10; // ebx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v13; // r9
  struct DirectUI::Element *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r12
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // r14
  _BYTE *v19; // r12
  const unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // rdx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // r14
  LPVOID v25; // r15
  __int64 v26; // r15
  unsigned int v27; // eax
  _QWORD *v28; // rdx
  int v29; // eax
  const unsigned __int16 *v31; // rdx
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // r14
  _BYTE *v34; // rbx
  __int64 v35; // rdx
  struct DirectUI::Element *v36; // rcx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rcx
  int v40; // eax
  int v41; // eax
  __int64 v42; // rax
  struct DirectUI::Element *v43; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Layout *v45; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v46; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  _WORD v48[48]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v49[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v45 = a4;
  v7 = *(_BYTE *)(a1 + 300) == 0;
  v43 = 0LL;
  if ( v7 )
    v6 = L"AppletSectionSmall";
  v10 = DirectUI::DUIXmlParser::CreateElement(*(DirectUI::DUIXmlParser **)(a1 + 312), v6, 0LL, 0LL, &v46, &v43);
  if ( v10 >= 0 )
  {
    DirectUI::Element::EndDefer(v43, v46);
    if ( !IsAppThemed() )
    {
      v31 = L"section-hc";
      if ( !*(_BYTE *)(a1 + 300) )
        v31 = L"sectionsmall-hc";
      DirectUI::Element::SetClass(v43, v31);
    }
    if ( *(_BYTE *)(a1 + 298) && !*(_BYTE *)(a1 + 297) && *(_BYTE *)(a1 + 300) )
      DirectUI::Element::SetMargin(v43, 0, 0, 0, 0);
    v11 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent(v43, v11);
    v14 = Descendent;
    if ( !Descendent )
      goto LABEL_88;
    if ( *(_BYTE *)(a1 + 300) )
      v15 = *(_QWORD *)(a2 + 2064);
    else
      v15 = *(_QWORD *)(a2 + 2072);
    v16 = v15;
    if ( v15 || *(_QWORD *)(a1 + 328) )
      v10 = sub_1800F25F8(Descendent);
    if ( v10 >= 0 && !*(_BYTE *)(a1 + 297) )
    {
      if ( *(_BYTE *)(a1 + 298) )
      {
        if ( *(_BYTE *)(a1 + 300) )
        {
          v32 = StrToID(L"iconPane");
          v33 = DirectUI::Element::FindDescendent(v43, v32);
          if ( v33 )
          {
            v10 = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)&lpMem);
            if ( v10 >= 0 )
              v10 = DirectUI::Element::SetLayout(v33, (struct DirectUI::Layout *)lpMem);
          }
        }
      }
    }
    if ( !v16 )
    {
      LOBYTE(v13) = *(_BYTE *)(a1 + 300);
      v10 = sub_180415810(a1, v14, a2, v13);
    }
    if ( v10 < 0 )
      goto LABEL_50;
    v17 = StrToID(L"name");
    v18 = DirectUI::Element::FindDescendent(v43, v17);
    if ( !v18 )
    {
LABEL_88:
      v10 = -2147467259;
      goto LABEL_50;
    }
    if ( !*(_BYTE *)(a1 + 352) || (v19 = (_BYTE *)(a1 + 297), *(_BYTE *)(a1 + 297)) )
    {
      v34 = (_BYTE *)(a1 + 297);
      if ( IsAppThemed() )
      {
        *((_DWORD *)v43 + 54) = 2;
        v36 = v43;
        v35 = *(unsigned int *)(a1 + 356);
        *((_BYTE *)v43 + 345) = *v34;
        *((_DWORD *)v36 + 87) = v35;
      }
      *((_DWORD *)v18 + 54) = 2;
      v19 = (_BYTE *)(a1 + 297);
      v37 = *(_DWORD *)(a1 + 356);
      *((_BYTE *)v18 + 345) = *v34;
      *((_DWORD *)v18 + 87) = v37;
      *((_DWORD *)v14 + 54) = 2;
      v38 = *(_DWORD *)(a1 + 356);
      *((_BYTE *)v14 + 345) = *v34;
      *((_DWORD *)v14 + 87) = v38;
      if ( *(_BYTE *)(a1 + 298) && !*v34 )
      {
        if ( *(_BYTE *)(a1 + 300) )
        {
          DirectUI::Element::SetClass(v18, L"largename");
          v39 = 50LL;
        }
        else
        {
          v39 = 25LL;
        }
        v40 = sub_1800F2CB0(v39, v35);
        DirectUI::Element::SetHeight(v43, v40);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v43 + 54) = 1;
      *((_DWORD *)v18 + 54) = 1;
      *((_DWORD *)v14 + 54) = 1;
    }
    v10 = sub_1800D0680(*(char **)(a2 + 2080), (_QWORD *)v43 + 28);
    if ( v10 >= 0 )
    {
      v10 = sub_1800D0680(*(char **)(a2 + 2080), (_QWORD *)v18 + 28);
      if ( v10 >= 0 )
      {
        v10 = sub_1800D0680(*(char **)(a2 + 2080), (_QWORD *)v14 + 28);
        if ( v10 >= 0 )
        {
          DirectUI::Element::SetAccRole(v14, 43);
          v10 = DirectUI::Element::SetAccName(v18, (const unsigned __int16 *)a2);
          if ( v10 >= 0 )
          {
            v47 = 0x2E002E002ELL;
            if ( (int)sub_1800F2594(a2, 0x7FFFFFFFLL, &lpMem) < 0
              || (int)lpMem <= 40
              || (memset(v48, 0, 0x52uLL), (int)sub_180062464(v48, 41LL, a2, 0x25uLL) < 0)
              || (v41 = sub_180062464(&v48[37], 4LL, (__int64)&v47, 3uLL), v20 = v48, v41 < 0) )
            {
              v20 = (const unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v18, v20);
            if ( *(_WORD *)(a2 + 1040) )
            {
              v10 = sub_180056860((char *)v49, 774LL, (const char *)L"%s\n%s", a2, a2 + 1040);
              if ( v10 < 0 )
              {
LABEL_34:
                v22 = StrToID(L"tasks");
                v23 = DirectUI::Element::FindDescendent(v43, v22);
                v24 = v23;
                if ( !v23 && *(_BYTE *)(a1 + 300) )
                  goto LABEL_50;
                lpMem = 0LL;
                v25 = 0LL;
                if ( a3 )
                  goto LABEL_43;
                if ( *v19 )
                {
                  v42 = *(_QWORD *)(a1 + 368);
                  if ( !v42 )
                    v42 = *(_QWORD *)(a1 + 360);
                  v29 = sub_18043DB4C(
                          *(_QWORD *)(a1 + 288),
                          (int)a2 + 520,
                          -1,
                          *(_QWORD *)(a1 + 376),
                          v42,
                          (__int64)v45,
                          (__int64)&lpMem);
                  goto LABEL_41;
                }
                if ( *(_BYTE *)(a1 + 352) )
                {
                  v26 = *(_QWORD *)(a1 + 288);
                  v10 = 1;
                  v27 = o__wtoi(a2 + 520);
                  if ( v27 <= 0xB )
                  {
                    v28 = (_QWORD *)(v26 + 8 * ((int)v27 + 1LL));
                    if ( *v28 )
                    {
                      v29 = sub_1800F94C8(v26, (_DWORD)v28, 0, 0, 0LL, (__int64)&lpMem);
LABEL_41:
                      v10 = v29;
                    }
                  }
                }
                else
                {
                  if ( !*(_BYTE *)(a1 + 298) )
                  {
                    v29 = sub_18043DB4C(
                            *(_QWORD *)(a1 + 288),
                            (int)a2 + 520,
                            *(_DWORD *)(a1 + 356),
                            0,
                            0LL,
                            0LL,
                            (__int64)&lpMem);
                    goto LABEL_41;
                  }
                  if ( v23 )
                    DirectUI::Element::SetLayoutPos(v23, -3);
                  v10 = 1;
                }
                a3 = lpMem;
                v25 = lpMem;
                if ( v10 )
                {
LABEL_47:
                  if ( v25 && a3 )
                    sub_1800F2674(a3);
                  goto LABEL_50;
                }
LABEL_43:
                if ( !*(_BYTE *)(a1 + 352) && !*v19
                  || (v10 = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, &v45), v10 >= 0)
                  && (v10 = DirectUI::Element::SetLayout(v24, v45), v10 >= 0) )
                {
                  v10 = sub_1800F26BC(a1, a3, v24);
                }
                goto LABEL_47;
              }
              DirectUI::Element::SetAccDesc(v18, v49);
              v21 = v49;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v18, (const unsigned __int16 *)a2);
              v21 = (const unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(v14, v21);
            goto LABEL_34;
          }
        }
      }
    }
  }
LABEL_50:
  *a5 = v43;
  return (unsigned int)v10;
}
