/*
 * XREFs of sub_18000CEA8 @ 0x18000CEA8
 * Callers:
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021808 @ 0x180021808 (sub_180021808.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C5A20 @ 0x1800C5A20 (sub_1800C5A20.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18025141C @ 0x18025141C (sub_18025141C.c)
 *     sub_1804267C8 @ 0x1804267C8 (sub_1804267C8.c)
 *     sub_1804267F4 @ 0x1804267F4 (sub_1804267F4.c)
 *     sub_180426C44 @ 0x180426C44 (sub_180426C44.c)
 *     sub_180426D2C @ 0x180426D2C (sub_180426D2C.c)
 *     sub_180426DCC @ 0x180426DCC (sub_180426DCC.c)
 */

// Hidden C++ exception states: #wind=36
__int64 __fastcall sub_18000CEA8(__int64 a1, IUnknown *a2)
{
  HRESULT v4; // eax
  int v5; // ebx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, LPCWCH *); // rdi
  int v8; // eax
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rsi
  HMODULE Library; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  HANDLE ImageW; // rdi
  unsigned __int16 v18; // ax
  __int64 v19; // r9
  DirectUI::DUIXmlParser *v20; // rdi
  int v21; // eax
  _DWORD *v22; // r12
  __int64 v23; // rdx
  unsigned int v24; // ebx
  __int64 v25; // rax
  int Instance; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64 *); // rsi
  int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // r13d
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int64 *); // rsi
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64 *); // rsi
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  char v41; // r12
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, __int64 *); // rsi
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rax
  char v48; // bl
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v54; // [rsp+40h] [rbp-C0h]
  struct DirectUI::DUIXmlParser *v55; // [rsp+48h] [rbp-B8h]
  char v56; // [rsp+50h] [rbp-B0h]
  struct DirectUI::DUIXmlParser *v57; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v58; // [rsp+60h] [rbp-A0h] BYREF
  int cy[2]; // [rsp+68h] [rbp-98h] BYREF
  struct DirectUI::Element *v60; // [rsp+70h] [rbp-90h] BYREF
  __int64 v61; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v62; // [rsp+80h] [rbp-80h] BYREF
  __int64 v63; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-58h]
  __int64 v68; // [rsp+B0h] [rbp-50h]
  __int64 v69; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v70; // [rsp+C0h] [rbp-40h]
  __int64 v71; // [rsp+C8h] [rbp-38h]
  __int64 v72; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-28h]
  __int64 v74; // [rsp+E0h] [rbp-20h]
  LPCWCH lpString2; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v76; // [rsp+F0h] [rbp-10h]
  __int64 v77; // [rsp+F8h] [rbp-8h]
  const unsigned __int16 *v78[3]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v79; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v80; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v81[3]; // [rsp+128h] [rbp+28h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  ppv = 0LL;
  sub_18001DEC0(&ppv);
  v4 = SHGetItemFromObject(a2, &stru_1805F46A0, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C(retaddr, 91LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v4);
    goto LABEL_6;
  }
  lpString2 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v6 = ppv;
  v7 = *(__int64 (__fastcall **)(void *, __int64, LPCWCH *))(*(_QWORD *)ppv + 40LL);
  sub_1800B14A0(&lpString2);
  v76 = -1LL;
  v77 = -1LL;
  v8 = v7(v6, 2147647488LL, &lpString2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = 94LL;
LABEL_19:
    v19 = (unsigned int)v8;
    goto LABEL_20;
  }
  if ( CompareStringOrdinal(L"::{645FF040-5081-101B-9F08-00AA002F954E}", -1, lpString2, -1, 1) == 2 )
  {
    v11 = StrToID(L"RecycleBinLogo");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
    if ( Descendent )
    {
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
      v65 = Library;
      if ( !Library )
      {
        v5 = sub_1801BB418(retaddr, 104LL, "shell\\shell32\\syncproviderrecyclebin.cpp");
        goto LABEL_5;
      }
      cy[0] = 32;
      cy[1] = 32;
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
      v15 = sub_180021808(Root);
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      sub_18025141C(v16, cy);
      ImageW = LoadImageW(Library, (LPCWSTR)0x36, 1u, cy[0], cy[1], 0);
      *(_QWORD *)cy = ImageW;
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      *(_QWORD *)cy = 0LL;
      if ( (int)sub_1800C5A20(Descendent, ImageW, 0LL) < 0 )
        sub_1801E13B8(retaddr, 112LL, "shell\\shell32\\syncproviderrecyclebin.cpp");
      FreeLibrary(Library);
    }
    v18 = StrToID(L"SyncProviderLinks");
    v58 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
    if ( !v58 )
    {
      v5 = -2147023728;
      v19 = 2147943568LL;
      v10 = 116LL;
LABEL_20:
      sub_18006CA9C(retaddr, v10, "shell\\shell32\\syncproviderrecyclebin.cpp", v19);
      goto LABEL_5;
    }
    v8 = DirectUI::DUIXmlParser::Create(&v57, 0LL, 0LL, 0LL, 0LL);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 119LL;
      goto LABEL_19;
    }
    v20 = v57;
    v55 = v57;
    v56 = 1;
    v21 = DirectUI::DUIXmlParser::SetXMLFromResource(v57, 0x44u, hInstance, (HINSTANCE)&_ImageBase);
    v5 = v21;
    if ( v21 < 0 )
    {
      sub_18006CA9C(retaddr, 125LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v21);
LABEL_90:
      DirectUI::DUIXmlParser::Destroy(v20);
      goto LABEL_5;
    }
    v79 = a1;
    v80 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v80);
    v22 = (_DWORD *)(a1 + 208);
    v60 = (struct DirectUI::Element *)&v58;
    v23 = 1LL;
    if ( *(_QWORD *)(a1 + 224) )
    {
      v24 = 0;
      do
      {
        if ( v24 >= *(_DWORD *)(a1 + 212) )
          break;
        v25 = *(_QWORD *)(a1 + 224);
        if ( *(_DWORD *)(v25 + 24LL * v24) == 1 )
          v23 = (unsigned int)sub_1804267C8(&v60, v25 + 8 + 24LL * v24, v25 + 16 + 24LL * v24);
        ++v24;
      }
      while ( (_DWORD)v23 );
    }
    sub_180426C44(a1 + 208, v23);
    *(_QWORD *)cy = 0LL;
    sub_18001D3AC(cy);
    Instance = FECommon_CSyncRootManager_CreateInstance(&stru_18062AAF0, cy);
    v5 = Instance;
    if ( Instance < 0 )
    {
      sub_18006CA9C(retaddr, 137LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)Instance);
LABEL_89:
      sub_18001D3AC(cy);
      sub_18006F2FC(&v79);
      goto LABEL_90;
    }
    v63 = 0LL;
    v27 = *(_QWORD *)cy;
    v28 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)cy + 24LL);
    sub_18001D3AC(&v63);
    v29 = v28(v27, &v63);
    v5 = v29;
    if ( v29 < 0 )
    {
      v30 = 140LL;
LABEL_35:
      sub_18006CA9C(retaddr, v30, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v29);
LABEL_88:
      sub_18001D3AC(&v63);
      goto LABEL_89;
    }
    v29 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v63 + 24LL))(v63, &v62);
    v5 = v29;
    if ( v29 < 0 )
    {
      v30 = 143LL;
      goto LABEL_35;
    }
    memset(v81, 0, sizeof(v81));
    v5 = -2147467259;
    if ( (unsigned __int8)sub_1801C62A8(hInstance, (__int64)v53)
      && (v5 = sub_180064BA0(v81, v60, LOWORD(v53[0])), v5 >= 0) )
    {
      v31 = 0;
      if ( v62 )
      {
        while ( 1 )
        {
          v61 = 0LL;
          v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v63 + 32LL))(
                  v63,
                  v31,
                  &unk_18062AB40,
                  &v61);
          v5 = v32;
          if ( v32 < 0 )
            break;
          v69 = 0LL;
          v70 = 0LL;
          v71 = 0LL;
          v33 = v61;
          v34 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v61 + 216LL);
          sub_1800B14A0(&v69);
          v70 = -1LL;
          v71 = -1LL;
          v35 = v34(v33, &v69);
          v5 = v35;
          if ( v35 < 0 )
          {
            sub_18006CA9C(retaddr, 153LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v35);
            goto LABEL_80;
          }
          if ( v69 )
          {
            v66 = 0LL;
            v67 = 0LL;
            v68 = 0LL;
            v36 = v61;
            v37 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v61 + 56LL);
            sub_1800B14A0(&v66);
            v67 = -1LL;
            v68 = -1LL;
            v38 = v37(v36, &v66);
            v5 = v38;
            if ( v38 < 0 )
            {
              sub_18006CA9C(retaddr, 158LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v38);
              goto LABEL_78;
            }
            memset(v78, 0, sizeof(v78));
            if ( v31 + 1 >= v62 )
            {
              v39 = sub_180064BA0(v78, v66, -1LL);
              v5 = v39;
              if ( v39 < 0 )
              {
                v40 = 167LL;
                goto LABEL_75;
              }
            }
            else
            {
              v39 = sub_18002F98C(v78, L"%s%s", v66, v81[0]);
              v5 = v39;
              if ( v39 < 0 )
              {
                v40 = 163LL;
LABEL_75:
                sub_18006CA9C(retaddr, v40, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v39);
                goto LABEL_76;
              }
            }
            v39 = DirectUI::DUIXmlParser::CreateElement(v57, L"LinkTemplate", 0LL, 0LL, 0LL, &v60);
            v5 = v39;
            if ( v39 < 0 )
            {
              v40 = 171LL;
              goto LABEL_75;
            }
            v53[1] = (__int64)&v60;
            v41 = 1;
            v54 = 1;
            v72 = 0LL;
            v73 = 0LL;
            v74 = 0LL;
            v42 = v61;
            v43 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v61 + 40LL);
            sub_1800B14A0(&v72);
            v73 = -1LL;
            v74 = -1LL;
            v44 = v43(v42, &v72);
            v5 = v44;
            if ( v44 < 0 )
            {
              v51 = 175LL;
              goto LABEL_72;
            }
            v45 = sub_1801119B0(16LL, &unk_1806D9678);
            v65 = (_QWORD *)v45;
            if ( v45 )
              v47 = (_QWORD *)sub_1804267F4(v45, v72, v69);
            else
              v47 = 0LL;
            v65 = v47;
            v48 = 1;
            if ( *v47 && v47[1] )
            {
              v44 = sub_180426DCC(a1 + 208, v46, &v60, &v65);
              v5 = v44;
              if ( v44 < 0 )
              {
                v51 = 180LL;
                goto LABEL_72;
              }
              v44 = DirectUI::Element::Add(v58, v60);
              v5 = v44;
              if ( v44 < 0 )
              {
                v51 = 183LL;
                goto LABEL_72;
              }
              v41 = 0;
              v54 = 0;
              v44 = DirectUI::Element::SetContentString(v60, v78[0]);
              v5 = v44;
              if ( v44 < 0 )
              {
                v51 = 185LL;
LABEL_72:
                sub_18006CA9C(retaddr, v51, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v44);
                sub_1800B14A0(&v72);
                if ( v41 )
                  DirectUI::Element::Destroy(v60, 1);
LABEL_76:
                sub_1800B14A0(v78);
LABEL_78:
                sub_1800B14A0(&v66);
LABEL_80:
                sub_1800B14A0(&v69);
                goto LABEL_82;
              }
              DirectUI::Element::SetVisible(v60, 1);
              v48 = 0;
            }
            sub_1800B14A0(&v72);
            if ( v48 )
            {
              v54 = 0;
              DirectUI::Element::Destroy(v60, 1);
            }
            sub_1800B14A0(v78);
            sub_1800B14A0(&v66);
          }
          sub_1800B14A0(&v69);
          v49 = v61;
          if ( v61 )
          {
            v61 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
          }
          if ( ++v31 >= v62 )
          {
            v22 = (_DWORD *)(a1 + 208);
            goto LABEL_66;
          }
        }
        sub_18006CA9C(retaddr, 150LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v32);
LABEL_82:
        v52 = v61;
        if ( v61 )
        {
          v61 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
        }
        goto LABEL_87;
      }
LABEL_66:
      if ( *v22 )
      {
        sub_1800B14A0(v81);
        sub_18001D3AC(&v63);
        sub_18001D3AC(cy);
        sub_18006F2FC(&v79);
        sub_180426D2C(a1);
        v5 = 0;
        goto LABEL_90;
      }
      v5 = -2147024883;
      v50 = 190LL;
    }
    else
    {
      v50 = 146LL;
    }
    sub_18006CA9C(retaddr, v50, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v5);
LABEL_87:
    sub_1800B14A0(v81);
    goto LABEL_88;
  }
  v5 = -2147023728;
LABEL_5:
  sub_1800B14A0(&lpString2);
LABEL_6:
  sub_18001DEC0(&ppv);
  return (unsigned int)v5;
}
