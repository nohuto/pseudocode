/*
 * XREFs of ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1801A0FFC
 * Callers:
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180098030 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z @ 0x1801A0360 (-SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x1801A0660 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180019054 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18004AF30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTopViewDescription::_StringFromPropertyDescriptionList(
        CTopViewDescription *this,
        struct IPropertyDescriptionList *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  int v6; // r11d
  __int64 v7; // r8
  char *v8; // rdx
  __int64 v9; // rcx
  char *v10; // r9
  __int64 v11; // rax
  __int16 v12; // r10
  char *v13; // rax
  unsigned int v14; // edi
  int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  char *v18; // rcx
  char *v19; // r10
  __int64 v20; // r8
  __int16 v21; // ax
  char *v22; // rax
  char v23; // al
  __int64 v24; // r9
  __int64 v25; // rdx
  char *v26; // rcx
  char *v27; // r10
  __int64 v28; // r8
  __int16 v29; // ax
  char *v30; // r10
  __int64 v31; // r8
  __int16 v32; // ax
  char *v33; // r10
  __int64 v34; // r8
  __int16 v35; // ax
  char *v36; // rax
  __int64 v37; // r9
  __int64 v38; // rdx
  char *v39; // rcx
  char *v40; // r10
  __int64 v41; // r8
  __int16 v42; // ax
  char *v43; // rax
  const wchar_t *v44; // rdx
  __int16 v45; // ax
  __int64 v46; // r9
  __int64 v47; // rdx
  char *v48; // rcx
  char *v49; // r10
  __int64 v50; // r8
  __int16 v51; // ax
  char *v52; // rax
  __int64 v53; // r9
  __int64 v54; // rdx
  char *v55; // rcx
  char *v56; // r10
  __int64 v57; // r8
  __int16 v58; // ax
  char *v59; // rax
  __int64 v60; // r9
  __int64 v61; // rdx
  char *v62; // rcx
  char *v63; // r10
  __int64 v64; // r8
  __int16 v65; // ax
  char *v66; // rax
  __int64 v67; // r9
  __int64 v68; // rdx
  char *v69; // rcx
  char *v70; // r10
  __int64 v71; // r8
  __int16 v72; // ax
  char *v73; // rax
  __int64 v74; // r9
  __int64 v75; // rdx
  char *v76; // rcx
  char *v77; // r10
  __int64 v78; // r8
  __int16 v79; // ax
  char *v80; // rax
  __int64 v81; // r9
  __int64 v82; // rdx
  char *v83; // rcx
  signed __int64 v84; // r10
  __int64 v85; // r8
  __int16 v86; // ax
  char *v87; // rax
  __int64 v88; // r9
  __int64 v89; // rdx
  char *v90; // rcx
  signed __int64 v91; // r10
  __int64 v92; // r8
  __int16 v93; // ax
  char *v94; // rax
  unsigned int v95; // ebx
  char *v96; // [rsp+30h] [rbp-29h] BYREF
  __int64 v97; // [rsp+38h] [rbp-21h]
  __int64 v98; // [rsp+40h] [rbp-19h]
  __int64 v99; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  int v101; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v102; // [rsp+5Ch] [rbp+3h] BYREF
  unsigned int v103; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 v104[12]; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  result = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v102);
  if ( (int)result >= 0 )
  {
    v96 = 0LL;
    v97 = 0LL;
    v98 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (LPVOID *)&v96,
           v97 + 5);
    if ( v6 >= 0 )
    {
      v7 = v97;
      v8 = &v96[2 * v97];
      v9 = 6LL;
      v10 = (char *)((char *)L"prop:" - v8);
      do
      {
        v11 = v9 - 1;
        if ( v9 == 1 )
          break;
        v12 = *(_WORD *)&v10[(_QWORD)v8];
        if ( !v12 )
          break;
        *(_WORD *)v8 = v12;
        --v9;
        v8 += 2;
      }
      while ( v11 );
      v13 = v8 - 2;
      if ( v9 )
        v13 = v8;
      v97 = v7 + 5;
      *(_WORD *)v13 = 0;
    }
    v14 = 0;
    if ( v6 >= 0 )
    {
      while ( 1 )
      {
        if ( v14 >= v102 )
          goto LABEL_146;
        v15 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                a2,
                v14,
                &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                &v99);
        if ( v15 >= 0 )
          break;
LABEL_145:
        ++v14;
        if ( v15 < 0 )
          goto LABEL_146;
      }
      if ( v14 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)&v96,
                v97 + 1);
        if ( v15 >= 0 )
        {
          v16 = v97;
          v17 = 2LL;
          v18 = &v96[2 * v97];
          v19 = (char *)((char *)L";" - v18);
          do
          {
            v20 = v17 - 1;
            if ( v17 == 1 )
              break;
            v21 = *(_WORD *)&v19[(_QWORD)v18];
            if ( !v21 )
              break;
            *(_WORD *)v18 = v21;
            --v17;
            v18 += 2;
          }
          while ( v20 );
          v22 = v18 - 2;
          if ( v17 )
            v22 = v18;
          v97 = v16 + 1;
          *(_WORD *)v22 = 0;
        }
      }
      if ( v15 < 0 || (v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v99 + 72LL))(v99, &v101), v15 < 0) )
      {
LABEL_144:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
        goto LABEL_145;
      }
      v23 = v101;
      if ( (v101 & 0x40) != 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)&v96,
                v97 + 1);
        if ( v15 >= 0 )
        {
          v24 = v97;
          v25 = 2LL;
          v26 = &v96[2 * v97];
          v27 = (char *)((char *)L"0" - v26);
          do
          {
            v28 = v25 - 1;
            if ( v25 == 1 )
              break;
            v29 = *(_WORD *)&v27[(_QWORD)v26];
            if ( !v29 )
              break;
            *(_WORD *)v26 = v29;
            --v25;
            v26 += 2;
          }
          while ( v28 );
LABEL_44:
          v36 = v26 - 2;
          if ( v25 )
            v36 = v26;
          v97 = v24 + 1;
          *(_WORD *)v36 = 0;
        }
      }
      else if ( (v101 & 0x80u) == 0 )
      {
        if ( (v101 & 0x100) == 0 )
          goto LABEL_48;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)&v96,
                v97 + 1);
        if ( v15 >= 0 )
        {
          v24 = v97;
          v25 = 2LL;
          v26 = &v96[2 * v97];
          v33 = (char *)((char *)L"2" - v26);
          do
          {
            v34 = v25 - 1;
            if ( v25 == 1 )
              break;
            v35 = *(_WORD *)&v33[(_QWORD)v26];
            if ( !v35 )
              break;
            *(_WORD *)v26 = v35;
            --v25;
            v26 += 2;
          }
          while ( v34 );
          goto LABEL_44;
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)&v96,
                v97 + 1);
        if ( v15 >= 0 )
        {
          v24 = v97;
          v25 = 2LL;
          v26 = &v96[2 * v97];
          v30 = (char *)((char *)L"1" - v26);
          do
          {
            v31 = v25 - 1;
            if ( v25 == 1 )
              break;
            v32 = *(_WORD *)&v30[(_QWORD)v26];
            if ( !v32 )
              break;
            *(_WORD *)v26 = v32;
            --v25;
            v26 += 2;
          }
          while ( v31 );
          goto LABEL_44;
        }
      }
      v23 = v101;
LABEL_48:
      if ( v15 >= 0 )
      {
        if ( (v23 & 0x20) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (LPVOID *)&v96,
                  v97 + 1);
          if ( v15 >= 0 )
          {
            v37 = v97;
            v38 = 2LL;
            v39 = &v96[2 * v97];
            v40 = (char *)((char *)L"*" - v39);
            do
            {
              v41 = v38 - 1;
              if ( v38 == 1 )
                break;
              v42 = *(_WORD *)&v40[(_QWORD)v39];
              if ( !v42 )
                break;
              *(_WORD *)v39 = v42;
              --v38;
              v39 += 2;
            }
            while ( v41 );
            v43 = v39 - 2;
            if ( v38 )
              v43 = v39;
            v97 = v37 + 1;
            *(_WORD *)v43 = 0;
          }
          v23 = v101;
        }
        if ( v15 >= 0 )
        {
          v44 = L"-";
          if ( (v23 & 0x10) == 0 )
            v44 = L"+";
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &v96,
                  (__int64)v44);
          if ( v15 >= 0 )
          {
            v45 = v101;
            if ( (v101 & 4) != 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (LPVOID *)&v96,
                      v97 + 1);
              if ( v15 >= 0 )
              {
                v46 = v97;
                v47 = 2LL;
                v48 = &v96[2 * v97];
                v49 = (char *)((char *)L"^" - v48);
                do
                {
                  v50 = v47 - 1;
                  if ( v47 == 1 )
                    break;
                  v51 = *(_WORD *)&v49[(_QWORD)v48];
                  if ( !v51 )
                    break;
                  *(_WORD *)v48 = v51;
                  --v47;
                  v48 += 2;
                }
                while ( v50 );
                v52 = v48 - 2;
                if ( v47 )
                  v52 = v48;
                v97 = v46 + 1;
                *(_WORD *)v52 = 0;
              }
              v45 = v101;
            }
            if ( v15 >= 0 )
            {
              if ( (v45 & 2) != 0 )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
                v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        (LPVOID *)&v96,
                        v97 + 1);
                if ( v15 >= 0 )
                {
                  v53 = v97;
                  v54 = 2LL;
                  v55 = &v96[2 * v97];
                  v56 = (char *)((char *)L"/" - v55);
                  do
                  {
                    v57 = v54 - 1;
                    if ( v54 == 1 )
                      break;
                    v58 = *(_WORD *)&v56[(_QWORD)v55];
                    if ( !v58 )
                      break;
                    *(_WORD *)v55 = v58;
                    --v54;
                    v55 += 2;
                  }
                  while ( v57 );
                  v59 = v55 - 2;
                  if ( v54 )
                    v59 = v55;
                  v97 = v53 + 1;
                  *(_WORD *)v59 = 0;
                }
                v45 = v101;
              }
              if ( v15 >= 0 )
              {
                if ( (v45 & 1) != 0 )
                {
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
                  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (LPVOID *)&v96,
                          v97 + 1);
                  if ( v15 >= 0 )
                  {
                    v60 = v97;
                    v61 = 2LL;
                    v62 = &v96[2 * v97];
                    v63 = (char *)((char *)L"|" - v62);
                    do
                    {
                      v64 = v61 - 1;
                      if ( v61 == 1 )
                        break;
                      v65 = *(_WORD *)&v63[(_QWORD)v62];
                      if ( !v65 )
                        break;
                      *(_WORD *)v62 = v65;
                      --v61;
                      v62 += 2;
                    }
                    while ( v64 );
                    v66 = v62 - 2;
                    if ( v61 )
                      v66 = v62;
                    v97 = v60 + 1;
                    *(_WORD *)v66 = 0;
                  }
                  v45 = v101;
                }
                if ( v15 >= 0 )
                {
                  if ( (v45 & 0x200) != 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
                    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                            (LPVOID *)&v96,
                            v97 + 1);
                    if ( v15 >= 0 )
                    {
                      v67 = v97;
                      v68 = 2LL;
                      v69 = &v96[2 * v97];
                      v70 = (char *)((char *)L"~" - v69);
                      do
                      {
                        v71 = v68 - 1;
                        if ( v68 == 1 )
                          break;
                        v72 = *(_WORD *)&v70[(_QWORD)v69];
                        if ( !v72 )
                          break;
                        *(_WORD *)v69 = v72;
                        --v68;
                        v69 += 2;
                      }
                      while ( v71 );
                      v73 = v69 - 2;
                      if ( v68 )
                        v73 = v69;
                      v97 = v67 + 1;
                      *(_WORD *)v73 = 0;
                    }
                    v45 = v101;
                  }
                  if ( v15 >= 0 )
                  {
                    if ( (v45 & 8) != 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
                      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                              (LPVOID *)&v96,
                              v97 + 1);
                      if ( v15 >= 0 )
                      {
                        v74 = v97;
                        v75 = 2LL;
                        v76 = &v96[2 * v97];
                        v77 = (char *)((char *)L"#" - v76);
                        do
                        {
                          v78 = v75 - 1;
                          if ( v75 == 1 )
                            break;
                          v79 = *(_WORD *)&v77[(_QWORD)v76];
                          if ( !v79 )
                            break;
                          *(_WORD *)v76 = v79;
                          --v75;
                          v76 += 2;
                        }
                        while ( v78 );
                        v80 = v76 - 2;
                        if ( v75 )
                          v80 = v76;
                        v97 = v74 + 1;
                        *(_WORD *)v80 = 0;
                      }
                      v45 = v101;
                    }
                    if ( v15 >= 0 )
                    {
                      if ( (v45 & 0x800) != 0 )
                      {
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
                        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                (LPVOID *)&v96,
                                v97 + 1);
                        if ( v15 >= 0 )
                        {
                          v81 = v97;
                          v82 = 2LL;
                          v83 = &v96[2 * v97];
                          v84 = (char *)L"3" - v83;
                          do
                          {
                            v85 = v82 - 1;
                            if ( v82 == 1 )
                              break;
                            v86 = *(_WORD *)&v83[v84];
                            if ( !v86 )
                              break;
                            *(_WORD *)v83 = v86;
                            --v82;
                            v83 += 2;
                          }
                          while ( v85 );
                          v87 = v83 - 2;
                          if ( v82 )
                            v87 = v83;
                          v97 = v81 + 1;
                          *(_WORD *)v87 = 0;
                        }
                        v45 = v101;
                      }
                      if ( v15 >= 0 )
                      {
                        if ( (v45 & 0x1000) != 0 )
                        {
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v96);
                          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                  (LPVOID *)&v96,
                                  v97 + 1);
                          if ( v15 >= 0 )
                          {
                            v88 = v97;
                            v89 = 2LL;
                            v90 = &v96[2 * v97];
                            v91 = (char *)L"!" - v90;
                            do
                            {
                              v92 = v89 - 1;
                              if ( v89 == 1 )
                                break;
                              v93 = *(_WORD *)&v90[v91];
                              if ( !v93 )
                                break;
                              *(_WORD *)v90 = v93;
                              --v89;
                              v90 += 2;
                            }
                            while ( v92 );
                            v94 = v90 - 2;
                            if ( v89 )
                              v94 = v90;
                            v97 = v88 + 1;
                            *(_WORD *)v94 = 0;
                          }
                        }
                        if ( v15 >= 0 )
                        {
                          v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v99 + 80LL))(v99, &v103);
                          if ( v15 >= 0 )
                          {
                            v15 = StringCchPrintfW(v104, 10LL, L"(%d)", v103);
                            if ( v15 >= 0 )
                            {
                              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                      &v96,
                                      (__int64)v104);
                              if ( v15 >= 0 )
                              {
                                v15 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v99 + 32LL))(v99, &pv);
                                if ( v15 >= 0 )
                                {
                                  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                          &v96,
                                          (__int64)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_144;
    }
LABEL_146:
    v95 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
            (__int64 *)&v96,
            a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v96);
    return v95;
  }
  return result;
}
