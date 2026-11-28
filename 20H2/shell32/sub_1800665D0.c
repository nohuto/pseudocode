/*
 * XREFs of sub_1800665D0 @ 0x1800665D0
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_18006718C @ 0x18006718C (sub_18006718C.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_1800686A4 @ 0x1800686A4 (sub_1800686A4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801293A8 @ 0x1801293A8 (sub_1801293A8.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_18042C1A0 @ 0x18042C1A0 (sub_18042C1A0.c)
 *     sub_180430424 @ 0x180430424 (sub_180430424.c)
 *     sub_18043058C @ 0x18043058C (sub_18043058C.c)
 *     sub_180430C04 @ 0x180430C04 (sub_180430C04.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800665D0(__int64 a1, __int64 a2)
{
  unsigned int v4; // r12d
  __int64 v5; // rsi
  int *v6; // rcx
  int v7; // edx
  signed int v8; // eax
  int v9; // edi
  _QWORD *v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  BOOL v16; // edi
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  PROPDESC_FORMAT_FLAGS *v20; // rax
  PROPDESC_FORMAT_FLAGS v21; // eax
  unsigned int v22; // r14d
  int v23; // r15d
  unsigned int v24; // r15d
  int v25; // eax
  _QWORD *v26; // r14
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v28; // rax
  volatile signed __int32 *v29; // rdi
  int v30; // r14d
  int v31; // r15d
  int v32; // r12d
  int v33; // edi
  __int64 v34; // rdx
  LONG v35; // r14d
  int v36; // eax
  int v37; // edi
  int v38; // edi
  ULONG v39; // r14d
  int v40; // r15d
  int v41; // edi
  LONG v42; // eax
  int v43; // eax
  int v44; // r14d
  unsigned int v45; // eax
  int v46; // eax
  WPARAM v47; // rdi
  HWND v48; // rax
  HWND v49; // r14
  __int64 cchText; // r14
  WCHAR *v51; // rdi
  __int64 v52; // rcx
  char *v53; // r8
  WCHAR v54; // ax
  WCHAR *v55; // rax
  PROPDESC_FORMAT_FLAGS v56; // r8d
  __int64 v57; // rcx
  int *v58; // rdi
  int v59; // eax
  unsigned int v61; // [rsp+30h] [rbp-D0h]
  __int64 v62; // [rsp+38h] [rbp-C8h] BYREF
  int v63; // [rsp+44h] [rbp-BCh]
  _QWORD pExceptionObject[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v65[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v66[3]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v67; // [rsp+98h] [rbp-68h]
  __int128 v68; // [rsp+A8h] [rbp-58h]
  _QWORD *v69; // [rsp+100h] [rbp+0h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+8h] BYREF
  _QWORD *v71; // [rsp+110h] [rbp+10h] BYREF
  LONG lDefault; // [rsp+118h] [rbp+18h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v74; // [rsp+120h] [rbp+20h] BYREF
  int v75; // [rsp+128h] [rbp+28h] BYREF
  __int64 v76; // [rsp+130h] [rbp+30h] BYREF
  ULONG pulRet; // [rsp+138h] [rbp+38h] BYREF
  int v78; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v79; // [rsp+140h] [rbp+40h] BYREF
  __int64 v80; // [rsp+148h] [rbp+48h] BYREF
  PROPERTYKEY propkey; // [rsp+150h] [rbp+50h] BYREF
  char v82[4]; // [rsp+168h] [rbp+68h] BYREF
  char v83[4]; // [rsp+16Ch] [rbp+6Ch] BYREF
  char v84[4]; // [rsp+170h] [rbp+70h] BYREF
  char v85[4]; // [rsp+174h] [rbp+74h] BYREF
  PROPVARIANT propvar; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v87[2]; // [rsp+190h] [rbp+90h] BYREF
  int v88; // [rsp+1A0h] [rbp+A0h]
  PROPVARIANT propvarIn; // [rsp+1A8h] [rbp+A8h] BYREF
  PROPVARIANT pvar; // [rsp+1C0h] [rbp+C0h] BYREF
  PROPVARIANT v91; // [rsp+1D8h] [rbp+D8h] BYREF
  LPARAM lParam[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v93; // [rsp+200h] [rbp+100h]
  __int128 v94; // [rsp+210h] [rbp+110h]
  __int128 v95; // [rsp+220h] [rbp+120h]
  __int64 v96; // [rsp+230h] [rbp+130h]
  void *retaddr; // [rsp+288h] [rbp+188h]

  if ( (*(_DWORD *)(a2 + 24) & 0x1020B) == 0 )
    return 0LL;
  v4 = *(_DWORD *)(a2 + 28);
  v5 = 0LL;
  v71 = 0LL;
  v6 = *(int **)(a1 + 160);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = *(_DWORD *)(a1 + 168);
  v61 = 1;
  if ( v6 && *v6 && (int)v4 >= v8 && (int)v4 <= v7 + v8 - 1 )
  {
    v9 = 0;
    v10 = (_QWORD *)sub_1800A0920(v6, v4 - v8);
    v11 = (_QWORD *)*v10;
    if ( *v10 )
      goto LABEL_15;
    if ( (int)sub_180067704(a1, v4, v10) < 0 )
      goto LABEL_155;
    v12 = a1 + 96;
    if ( !a1 )
      v12 = 0LL;
    v9 = sub_18006718C(*v10, v12, *(_QWORD *)(a1 + 832), v10 + 1);
    if ( v9 < 0 )
      goto LABEL_155;
    v11 = (_QWORD *)*v10;
    if ( *v10 )
    {
LABEL_15:
      v71 = v11;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8LL))(*v10);
    }
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 1064);
    if ( v13 && *(_DWORD *)(a1 + 1080) == v4 )
    {
      v14 = a1 + 96;
      if ( !a1 )
        v14 = 0LL;
      v9 = sub_18006718C(v13, v14, *(_QWORD *)(a1 + 832), a1 + 1072);
      if ( v9 < 0 )
        goto LABEL_155;
      v71 = *(_QWORD **)(a1 + 1064);
      (*(void (__fastcall **)(_QWORD *))(*v71 + 8LL))(v71);
    }
    else
    {
      v71 = 0LL;
      v9 = -2147467259;
      v15 = *(_QWORD *)(a1 + 904);
      if ( v15 )
      {
        v16 = 0;
        v76 = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &unk_1805F5A50, &v76);
        v18 = v76;
        if ( v17 >= 0 && v76 )
        {
          v80 = 0LL;
          v16 = (*(int (__fastcall **)(__int64, _QWORD *, void *, __int64 *))(*(_QWORD *)v76 + 56LL))(
                  v76,
                  v87,
                  &unk_1805F5A50,
                  &v80) >= 0
             && (v88 || v87[0] || v87[1]);
          if ( v80 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
          v18 = v76;
        }
        if ( v18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        if ( v16 )
        {
          v19 = *(_QWORD *)(a1 + 1088);
          if ( v19 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD **))(*(_QWORD *)v19 + 32LL))(
                   v19,
                   v4,
                   &unk_1805F5A70,
                   &v71);
          }
          else
          {
            v9 = 0;
            lDefault = 0;
            v20 = *(PROPDESC_FORMAT_FLAGS **)(a1 + 176);
            if ( v20 )
              v21 = *v20;
            else
              v21 = PDFF_DEFAULT;
            pdfFlags = v21;
            v22 = 0;
            while ( !v71 && v22 < v21 )
            {
              pv = (LPVOID)sub_1800A0920(*(_QWORD *)(a1 + 176), v22);
              v23 = sub_18006568C(*(_QWORD *)(*(_QWORD *)pv + 40LL));
              v24 = lDefault + v23;
              if ( v4 < v24 )
                v9 = sub_18042C1A0(*(_QWORD *)pv, v4 - lDefault, &v71);
              lDefault = v24;
              ++v22;
              v21 = pdfFlags;
              if ( v9 < 0 )
                goto LABEL_48;
            }
            if ( !v71 )
              v9 = -2147467259;
          }
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _QWORD **))(**(_QWORD **)(a1 + 904) + 56LL))(
                 *(_QWORD *)(a1 + 904),
                 *(unsigned int *)(a1 + 896),
                 v4,
                 &unk_1805F5A70,
                 &v71);
        }
      }
    }
  }
LABEL_48:
  if ( v9 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v71 + 56LL))(v71) )
    {
      v25 = *(_DWORD *)(a1 + 856);
      if ( (v25 & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 856) = v25 | 0x800;
        goto LABEL_155;
      }
    }
    v26 = v71;
    v74 = 0;
    ProcessHeap = GetProcessHeap();
    v28 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
    v29 = v28;
    if ( !v28 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &off_1805A6AE8;
      throw (std::bad_alloc *)pExceptionObject;
    }
    pv = (LPVOID)v28;
    *(_QWORD *)v28 = &off_1805B1528;
    *((_DWORD *)v28 + 2) = 1;
    v30 = (*(__int64 (__fastcall **)(_QWORD *, volatile signed __int32 *, unsigned int *))(*v26 + 96LL))(v26, v28, &v74);
    v31 = -1;
    if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v29 = &off_1805B1528;
      sub_180111ECC((LPVOID)v29);
    }
    if ( v30 < 0 )
      goto LABEL_155;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 880) + 232LL))(*(_QWORD *)(a1 + 880), &v78) < 0 )
      goto LABEL_154;
    v68 = 0LL;
    v32 = *(_DWORD *)(a2 + 24) & 0x1020B;
    v33 = *(_DWORD *)(a2 + 28);
    *(_DWORD *)(a2 + 60) = -1;
    if ( *(_DWORD *)(a2 + 32) || (v32 & 2) == 0 )
    {
LABEL_77:
      if ( (v32 & 8) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 40) & 0xF00) != 0 )
        {
          v69 = v71;
          v38 = 98304;
          if ( !*(_QWORD *)(a1 + 824) )
            v38 = 229376;
          v39 = 0;
          if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int128 *, PROPVARIANT *, char *))(*v71 + 24LL))(
                 v71,
                 0LL,
                 &xmmword_180607BE0,
                 &pvar,
                 v83) >= 0 )
          {
            if ( PropVariantToUInt32(&pvar, &pulRet) >= 0 )
              v39 = pulRet & v38;
            PropVariantClear(&pvar);
          }
          v32 |= 8u;
          v40 = DWORD2(v68) | 0xF00;
          v41 = 0;
          if ( (v39 & 0x10000) == 0 || (*(_BYTE *)(a1 + 804) & 1) == 0 )
          {
            if ( *(_QWORD *)(a1 + 824) )
            {
              if ( (*(int (__fastcall **)(_QWORD *, _QWORD, void *, PROPVARIANT *, char *))(*v69 + 24LL))(
                     v69,
                     0LL,
                     &unk_180600DD8,
                     &v91,
                     v84) >= 0 )
              {
                v42 = PropVariantToInt32WithDefault(&v91, -4370);
                if ( v42 != -4370 )
                  v41 = v42 << 8;
                PropVariantClear(&v91);
              }
            }
            else if ( (v39 & 0x10000) != 0 )
            {
              v41 = 512;
            }
            else if ( (v39 & 0x20000) != 0 )
            {
              v41 = 256;
            }
          }
          if ( (v39 & 0x8000) != 0 )
          {
            v40 |= 4u;
            v41 |= 4u;
          }
        }
        else
        {
          v40 = DWORD2(v68);
          v41 = DWORD1(v68);
        }
        v43 = *(_DWORD *)(a1 + 1000);
        if ( (v43 & 0x8000000) == 0 && (v43 & 0x4040000) != 0 && (*(_DWORD *)(a2 + 40) & 0xF000) != 0 )
        {
          v69 = *(_QWORD **)(a1 + 864);
          v44 = 1;
          v45 = sub_18043058C(v69, v71);
          if ( v45 != -1 )
            v44 = *(_DWORD *)(sub_1800A0920(v69[3], v45) + 8);
          if ( (*(_DWORD *)(a1 + 1000) & 0x40000) != 0 && v44 == 3 )
            v44 = 2;
          v40 |= 0xF000u;
          v41 |= v44 << 12;
        }
        *(_BYTE *)(a2 + 41) = 0;
        *(_DWORD *)(a2 + 40) |= v40;
        *(_DWORD *)(a2 + 36) |= v41;
        v31 = -1;
      }
      if ( (v32 & 1) != 0 )
      {
        if ( *(_DWORD *)(a2 + 56) )
          **(_WORD **)(a2 + 48) = 0;
        v46 = *(_DWORD *)(a1 + 856);
        if ( (v46 & 0x400) != 0 && *(_DWORD *)(a2 + 32) && v78 == 4 )
        {
          *(_DWORD *)(a1 + 856) = v46 | 0x800;
        }
        else
        {
          v47 = *(int *)(a2 + 32);
          if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 880) + 232LL))(*(_QWORD *)(a1 + 880), &v79) >= 0 )
          {
            if ( v79 == 4 )
            {
              v61 = 0;
            }
            else
            {
              v48 = (HWND)SendMessageW(*(HWND *)(a1 + 840), 0x101Fu, 0LL, 0LL);
              v49 = v48;
              if ( v48 )
              {
                if ( (int)v47 < (int)SendMessageW(v48, 0x1200u, 0LL, 0LL) )
                {
                  *(_OWORD *)lParam = 0LL;
                  v93 = 0LL;
                  v94 = 0LL;
                  v95 = 0LL;
                  v96 = 0LL;
                  LODWORD(lParam[0]) = 128;
                  if ( SendMessageW(v49, 0x120Bu, v47, (LPARAM)lParam) )
                    v31 = HIDWORD(v94);
                }
              }
              LODWORD(v47) = v31;
            }
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**(_QWORD **)(a1 + 1016) + 208LL))(
                   *(_QWORD *)(a1 + 1016),
                   v61,
                   (unsigned int)v47,
                   &propkey) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD *, _QWORD, PROPERTYKEY *, PROPVARIANT *, char *))(*v71 + 24LL))(
                v71,
                0LL,
                &propkey,
                &propvar,
                v85);
              cchText = *(int *)(a2 + 56);
              v51 = *(WCHAR **)(a2 + 48);
              if ( propvar.vt )
              {
                if ( *(_QWORD *)&propkey.fmtid.Data1 == 0x4A7519369E5E05ACLL
                  && *(_QWORD *)propkey.fmtid.Data4 == 0x2319B0B80447F794LL )
                {
                  PropVariantToString(&propvar, v51, cchText);
                }
                else
                {
                  v56 = PDFF_DEFAULT;
                  pdfFlags = PDFF_DEFAULT;
                  v57 = *(_QWORD *)(a1 + 1016);
                  if ( v57 )
                  {
                    (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v57 + 256LL))(
                      v57,
                      &propkey,
                      &pdfFlags);
                    v56 = pdfFlags;
                  }
                  PSFormatForDisplay(&propkey, &propvar, v56, v51, cchText);
                }
              }
              else
              {
                v52 = *(int *)(a2 + 56);
                if ( (unsigned __int64)(cchText - 1) > 0x7FFFFFFE )
                {
                  if ( (_DWORD)cchText )
                    *v51 = 0;
                }
                else
                {
                  v53 = (char *)((char *)&pszStart - (char *)v51);
                  do
                  {
                    if ( !(v52 + 2147483646 - cchText) )
                      break;
                    v54 = *(_WORD *)&v53[(_QWORD)v51];
                    if ( !v54 )
                      break;
                    *v51++ = v54;
                    --v52;
                  }
                  while ( v52 );
                  v55 = v51 - 1;
                  if ( v52 )
                    v55 = v51;
                  *v55 = 0;
                }
              }
              PropVariantClear(&propvar);
            }
          }
        }
      }
      if ( (v32 & 0x200) != 0 && !*(_DWORD *)(a2 + 32) )
      {
        v58 = (int *)(a2 + 80);
        if ( (*(_DWORD *)(a1 + 856) & 0x400) != 0 )
        {
          *v58 = 0;
          *(_QWORD *)(a2 + 88) = 0LL;
          *(_DWORD *)(a1 + 856) |= 0x800u;
        }
        else if ( (int)sub_180430C04(a1, v71, &pv) < 0 )
        {
          *v58 = 0;
          *(_QWORD *)(a2 + 88) = 0LL;
        }
        else
        {
          v59 = 20;
          if ( (*(_DWORD *)(a1 + 1000) & 0x2000000) == 0 )
            v59 = 2;
          *v58 = v59;
          if ( (v32 & 0x10000) != 0 )
            v5 = *(_QWORD *)(a2 + 96);
          sub_180430424(a1, pv, *(_QWORD *)(a2 + 88), v5, a2 + 80);
          CoTaskMemFree(pv);
        }
      }
LABEL_154:
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v71 + 104LL))(v71, v74);
      goto LABEL_155;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v71 + 56LL))(v71) )
    {
      v32 &= ~2u;
      goto LABEL_77;
    }
    v75 = v33;
    v69 = v71;
    v35 = -1;
    lDefault = -1;
    if ( (*(_BYTE *)(a1 + 1000) & 0x20) != 0 && *(_BYTE *)(a1 + 800) )
    {
      v65[0] = a1;
      v65[1] = &v75;
      v65[2] = &v69;
      v65[3] = &lDefault;
      v66[0] = retaddr;
      v66[1] = "shell\\shell32\\listviewhost.cpp";
      v66[2] = "GetImageIndexForItem";
      v67 = 1791;
      LOBYTE(v34) = 1;
      sub_1800686A4(&unk_1806D8D88, v34, 0LL);
      sub_180063BEC(&v62);
      v36 = sub_1801293A8(v65);
      v37 = v36;
      if ( v36 < 0 )
        sub_1801DF924((unsigned int)v36, &v62, 8278123LL, v66);
      if ( v62 )
        *(_DWORD *)(v62 + 16) = v63;
      if ( v37 < 0 )
      {
        if ( v37 != -2147024875 )
        {
          sub_18006CA9C(retaddr, 1803LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v37);
          *(_DWORD *)(a2 + 60) = -1;
          goto LABEL_77;
        }
LABEL_75:
        *(_DWORD *)(a2 + 60) = v35;
        goto LABEL_77;
      }
    }
    else
    {
      lDefault = sub_180033C5C(0);
      if ( (*(int (__fastcall **)(_QWORD *, __int64, void *, PROPVARIANT *, char *))(*v69 + 24LL))(
             v69,
             1LL,
             &unk_180600DC0,
             &propvarIn,
             v82) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
        PropVariantClear(&propvarIn);
      }
    }
    v35 = lDefault;
    goto LABEL_75;
  }
LABEL_155:
  if ( v71 )
    (*(void (__fastcall **)(_QWORD *))(*v71 + 16LL))(v71);
  return 0LL;
}
