/*
 * XREFs of sub_1804142B0 @ 0x1804142B0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1800B6810 @ 0x1800B6810 (sub_1800B6810.c)
 *     sub_1800C57B4 @ 0x1800C57B4 (sub_1800C57B4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F0338 @ 0x1800F0338 (sub_1800F0338.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F88A4 @ 0x1800F88A4 (sub_1800F88A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801273B0 @ 0x1801273B0 (sub_1801273B0.c)
 *     sub_180127A9C @ 0x180127A9C (sub_180127A9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1802CC58C @ 0x1802CC58C (sub_1802CC58C.c)
 *     sub_1802CC8E4 @ 0x1802CC8E4 (sub_1802CC8E4.c)
 *     sub_180328D68 @ 0x180328D68 (sub_180328D68.c)
 *     sub_180328EAC @ 0x180328EAC (sub_180328EAC.c)
 *     sub_180388378 @ 0x180388378 (sub_180388378.c)
 *     sub_180413604 @ 0x180413604 (sub_180413604.c)
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 *     sub_1804151E4 @ 0x1804151E4 (sub_1804151E4.c)
 *     sub_18041527C @ 0x18041527C (sub_18041527C.c)
 *     sub_180415484 @ 0x180415484 (sub_180415484.c)
 *     sub_180415560 @ 0x180415560 (sub_180415560.c)
 *     sub_1804155D8 @ 0x1804155D8 (sub_1804155D8.c)
 *     sub_1804156E8 @ 0x1804156E8 (sub_1804156E8.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 *     sub_18050E118 @ 0x18050E118 (sub_18050E118.c)
 *     sub_18050E1FC @ 0x18050E1FC (sub_18050E1FC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804142B0(unsigned __int64 a1, _QWORD *a2)
{
  int v4; // r15d
  unsigned __int16 ID; // bx
  __int16 v6; // ax
  DirectUI::Element *v7; // rcx
  bool IsRTL; // al
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // r8
  DirectUI::Element *v12; // rdx
  __int128 v13; // xmm2
  __int64 v14; // rcx
  int v15; // eax
  LPVOID v16; // rax
  UINT v17; // eax
  unsigned int v18; // eax
  UINT DoubleClickTime; // eax
  int v20; // r8d
  const struct tagSIZE *Extent; // rax
  __int64 v22; // rbx
  DirectUI::Element *v23; // rbx
  __int64 v24; // r9
  DirectUI::DUIXmlParser **v25; // rbx
  __int64 v26; // r8
  DirectUI::DUIXmlParser **v27; // rbx
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh]
  unsigned int v30; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v32[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall *v33)(char *); // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v34)(char *); // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall *v35)(char *); // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch]
  _QWORD v38[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v39[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v40[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v41; // [rsp+C8h] [rbp-38h]
  _QWORD v42[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v43; // [rsp+E8h] [rbp-18h]
  DirectUI::Element *v44; // [rsp+F0h] [rbp-10h] BYREF
  struct DirectUI::Value *v45; // [rsp+F8h] [rbp-8h] BYREF
  BYTE pbData[16]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v47; // [rsp+110h] [rbp+10h]
  __int128 v48; // [rsp+120h] [rbp+20h]
  LPCWCH lpString1[2]; // [rsp+130h] [rbp+30h]
  __int128 v50; // [rsp+140h] [rbp+40h]
  __int128 v51; // [rsp+150h] [rbp+50h]
  BYTE pbHash[4]; // [rsp+160h] [rbp+60h] BYREF
  _DWORD v53[4]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v54[2]; // [rsp+178h] [rbp+78h] BYREF
  __int64 (__fastcall **v55)(_QWORD, __int64); // [rsp+188h] [rbp+88h] BYREF
  __int64 v56; // [rsp+190h] [rbp+90h]
  int v57; // [rsp+19Ch] [rbp+9Ch]
  _BYTE v58[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1F8h] [rbp+F8h]

  v4 = 2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v33 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180328D68(&v33, a2 + 1) )
    {
      if ( DirectUI::Element::GetAccRole((DirectUI::Element *)*a2) == 16 )
      {
        if ( !DirectUI::Element::GetKeyWithin((DirectUI::Element *)a1) )
          sub_180415560(a1);
        goto LABEL_66;
      }
      ID = DirectUI::Element::GetID((DirectUI::Element *)*a2);
      v6 = StrToID(L"ActionButton");
      v7 = (DirectUI::Element *)*a2;
      if ( ID == v6 )
      {
        if ( (int)sub_18050E118(v7, v53) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)a1);
          v9 = v53[0];
          if ( IsRTL )
            v9 = v53[2];
          v32[0] = v9;
          v32[1] = v53[3];
          sub_18041527C(a1, v32);
        }
        goto LABEL_66;
      }
      if ( !v7 )
        goto LABEL_80;
      v10 = qword_1806DA0C8;
      if ( (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7) != v10 )
        goto LABEL_80;
      v12 = (DirectUI::Element *)*a2;
      v44 = (DirectUI::Element *)*a2;
      if ( *((_DWORD *)a2 + 8) != 1 || *(_BYTE *)(a1 + 400) )
        goto LABEL_80;
      *((_BYTE *)a2 + 16) = 1;
      *(_DWORD *)pbHash = 0;
      if ( *((_DWORD *)v12 + 54) == 1 )
      {
        if ( (qword_1806DA480 & 0x400) != 0 )
        {
          sub_1800C9170(
            (unsigned int)(*((_DWORD *)v12 + 54) - 1),
            &stru_1806038B8,
            v11,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v58);
          v12 = v44;
        }
        sub_1804151E4(a1, *((_QWORD *)v12 + 28));
        v4 = 1;
        if ( (int)sub_1800F88A4(*((LPCITEMIDLIST *)v44 + 28), &v30) >= 0 )
        {
          v18 = *(_DWORD *)pbHash;
          if ( v30 != -1 )
            v18 = v30;
          *(_DWORD *)pbHash = v18;
        }
        DoubleClickTime = GetDoubleClickTime();
        if ( SetTimer(*(HWND *)(a1 + 392), 0x100uLL, DoubleClickTime, 0LL) )
          *(_BYTE *)(a1 + 400) = 1;
      }
      else if ( *((_DWORD *)v12 + 54) == 2 )
      {
        sub_180413604((__int64)v12);
        v38[0] = &v44;
        v38[1] = a1;
        v42[0] = retaddr;
        v42[1] = "shell\\shell32\\cpcategorymodule.cpp";
        v42[2] = 0LL;
        v43 = 432;
        if ( sub_180127A9C(dword_1806D8718) )
        {
          sub_180063BEC(&v36);
          v15 = sub_1801273B0(v38);
          if ( v15 < 0 )
            sub_1801DF924(v15, (__int64)&v36, 0x17AA941u, (__int64)v42);
          v14 = v36;
          if ( v36 )
            *(_DWORD *)(v36 + 16) = v37;
        }
        if ( (unsigned __int8)sub_1804155D8(v14, *((_QWORD *)v44 + 28)) )
        {
          sub_180414EC0(a1, *((_QWORD *)v44 + 28));
        }
        else
        {
          v16 = SHELL32_20(*((unsigned __int16 **)v44 + 28));
          *(_QWORD *)(a1 + 408) = v16;
          if ( v16 && (v17 = GetDoubleClickTime(), SetTimer(*(HWND *)(a1 + 392), 0x101uLL, v17, 0LL)) )
          {
            *(_BYTE *)(a1 + 400) = 1;
          }
          else
          {
            sub_180414EC0(a1, *((_QWORD *)v44 + 28));
            CoTaskMemFree(*(LPVOID *)(a1 + 408));
            *(_QWORD *)(a1 + 408) = 0LL;
          }
        }
        sub_1802CC58C(*((_QWORD *)v44 + 29));
        v4 = 0;
        sub_1802CC8E4(*((LPCITEMIDLIST *)v44 + 28), pbHash);
      }
      else
      {
        if ( *((_DWORD *)v12 + 54) != 3 )
        {
          if ( *((_DWORD *)v12 + 54) == 4 )
            sub_180415484((unsigned int)(*((_DWORD *)v12 + 54) - 3), *((_QWORD *)v12 + 42));
          else
            *((_BYTE *)a2 + 16) = 0;
          goto LABEL_80;
        }
        *(_OWORD *)pbData = *((_OWORD *)v12 + 15);
        v47 = *((_OWORD *)v12 + 16);
        v48 = *((_OWORD *)v12 + 17);
        v13 = *((_OWORD *)v12 + 18);
        *(_OWORD *)lpString1 = v13;
        v50 = *((_OWORD *)v12 + 19);
        v51 = *((_OWORD *)v12 + 20);
        if ( !(_QWORD)v13 || !*(_WORD *)v13 )
          goto LABEL_80;
        pv = 0LL;
        sub_180388378(0, 0, 0LL, (__int128 *)pbData, 0LL, &pv);
        sub_18043D584(*(IUnknown **)(a1 + 216), lpString1[0]);
        CoTaskMemFree(pv);
        HashData(pbData, 0x10u, pbHash, 4u);
        v39[0] = pbData;
        v39[1] = &v44;
        v39[2] = a1;
        v40[0] = retaddr;
        v40[1] = "shell\\shell32\\cpcategorymodule.cpp";
        v40[2] = 0LL;
        v41 = 486;
        if ( sub_180127A9C(dword_1806D8718) )
        {
          v54[0] = off_1805A9FA8;
          v54[1] = v39;
          sub_1800F0338((__int64)&v55, 24815937, (__int64)v40);
          sub_1800C57B4((__int64)v54, &v55);
          if ( v56 )
            *(_DWORD *)(v56 + 16) = v57;
        }
      }
      if ( *(_BYTE *)(a1 + 297) )
      {
        v20 = 103;
      }
      else if ( *(_BYTE *)(a1 + 352) )
      {
        v20 = 101;
      }
      else
      {
        v20 = 100;
        if ( !*(_BYTE *)(a1 + 298) )
          v20 = *(_DWORD *)(a1 + 356);
      }
      sub_180328EAC(v4, *(int *)pbHash, v20);
    }
    else
    {
      v34 = (__int64 (__fastcall *)(char *))DirectUI::Button::Context;
      if ( sub_180328D68(&v34, a2 + 1) )
      {
        v28 = *((_DWORD *)a2 + 9);
        v29 = *((_DWORD *)a2 + 10);
        if ( v28 <= 0 )
        {
          v29 = 5;
          v28 = 5;
          if ( !*(_BYTE *)(a1 + 298) || DirectUI::Element::GetAccRole((DirectUI::Element *)*a2) != 16 )
          {
            Extent = DirectUI::Element::GetExtent((DirectUI::Element *)*a2, &v45);
            if ( Extent )
              v29 = Extent->cy / 2;
            if ( v45 )
              DirectUI::Value::Release(v45);
          }
        }
        if ( *a2 )
        {
          if ( (int)sub_18050E1FC(*a2, &v28, &v28) >= 0 )
          {
            v22 = qword_1806DA0C8;
            if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 280LL))(*a2) == v22 )
            {
              v23 = (DirectUI::Element *)*a2;
              if ( *(_DWORD *)(*a2 + 216LL) == 2 )
              {
                sub_180413604(*a2);
                sub_1804156E8(a1, *((_QWORD *)v23 + 28), &v28);
LABEL_66:
                *((_BYTE *)a2 + 16) = 1;
              }
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (v35 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange, sub_180328D68(&v35, a2 + 1)) )
  {
    v25 = (DirectUI::DUIXmlParser **)(a1 + 312);
    if ( *(_QWORD *)(a1 + 312) )
    {
      DirectUI::DUIXmlParser::Destroy(*v25);
      *v25 = 0LL;
    }
    if ( (int)sub_1800B67C0(hInstance, 0x18u, 1LL, v24, 0LL, (DirectUI::DUIXmlParser *)(a1 + 312)) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v25, (struct DirectUI::Element *)a1);
      *((_BYTE *)a2 + 16) = 1;
    }
    v27 = (DirectUI::DUIXmlParser **)(a1 + 320);
    if ( *(_QWORD *)(a1 + 320) )
    {
      DirectUI::DUIXmlParser::Destroy(*v27);
      *v27 = 0LL;
    }
    if ( (int)sub_1800B6810(
                hInstance,
                0x3Cu,
                v26,
                0LL,
                (struct DirectUI::DUIXmlParser **)(a1 + 320),
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))sub_18010AA10,
                *(void **)(a1 + 216)) >= 0 )
      DirectUI::DUIXmlParser::UpdateSheets(*v27, (struct DirectUI::Element *)a1);
  }
  else if ( !*((_DWORD *)a2 + 5) && off_1806D45D0 == (_UNKNOWN *)a2[1] )
  {
    sub_1800F1C24(a1);
  }
LABEL_80:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
