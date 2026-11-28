/*
 * XREFs of ?DeleteCHSBetaHistory@@YAJXZ @ 0x18004A8C0
 * Callers:
 *     ?Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013FA10 (-Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008E678 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x1802548B8 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DeleteCHSBetaHistory(void)
{
  _QWORD *v0; // rsi
  HRESULT v1; // ebx
  __int64 v2; // rcx
  unsigned __int16 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int16 *v6; // rcx
  __int64 v7; // rax
  char *v8; // r9
  unsigned __int16 v9; // r8
  unsigned __int16 *v10; // rax
  __int64 v11; // rcx
  WCHAR *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  __int64 v16; // rax
  char *v17; // r9
  WCHAR v18; // r8
  WCHAR *v19; // rax
  __int64 v20; // rcx
  WCHAR *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  WCHAR *v24; // rcx
  __int64 v25; // rax
  char *v26; // r9
  WCHAR v27; // r8
  WCHAR *v28; // rax
  __int64 v29; // rcx
  WCHAR *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  WCHAR *v33; // rcx
  __int64 v34; // rax
  char *v35; // r9
  WCHAR v36; // r8
  WCHAR *v37; // rax
  __int64 v38; // rcx
  WCHAR *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  WCHAR *v42; // rcx
  __int64 v43; // rax
  char *v44; // r9
  WCHAR v45; // r8
  WCHAR *v46; // rax
  __int64 v47; // rcx
  WCHAR *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rdx
  WCHAR *v51; // rcx
  __int64 v52; // rax
  char *v53; // r9
  WCHAR v54; // r8
  WCHAR *v55; // rax
  __int64 v56; // rcx
  WCHAR *v57; // rax
  __int64 v58; // rax
  __int64 v59; // rdx
  WCHAR *v60; // rcx
  __int64 v61; // rax
  char *v62; // r9
  WCHAR v63; // r8
  WCHAR *v64; // rax
  __int64 v65; // rcx
  WCHAR *v66; // rax
  __int64 v67; // rax
  __int64 v68; // rdx
  WCHAR *v69; // rcx
  __int64 v70; // rax
  char *v71; // r9
  WCHAR v72; // r8
  WCHAR *v73; // rax
  __int64 v74; // rcx
  WCHAR *v75; // rax
  __int64 v76; // rax
  __int64 v77; // rdi
  WCHAR *v78; // rcx
  __int64 v79; // rax
  char *v80; // r8
  WCHAR v81; // dx
  WCHAR *v82; // rax
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v85; // [rsp+28h] [rbp-D8h]
  __int64 v86; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v87[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR FileName[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR v90[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR v91[264]; // [rsp+880h] [rbp+780h] BYREF
  WCHAR v92[264]; // [rsp+A90h] [rbp+990h] BYREF
  WCHAR v93[264]; // [rsp+CA0h] [rbp+BA0h] BYREF
  WCHAR v94[264]; // [rsp+EB0h] [rbp+DB0h] BYREF
  WCHAR NewFileName[264]; // [rsp+10C0h] [rbp+FC0h] BYREF

  v86 = -2LL;
  memset_0(v87, 0, 0x208uLL);
  memset_0(FileName, 0, 0x208uLL);
  memset_0(ExistingFileName, 0, 0x208uLL);
  memset_0(v90, 0, 0x208uLL);
  memset_0(v91, 0, 0x208uLL);
  memset_0(v92, 0, 0x208uLL);
  memset_0(v93, 0, 0x208uLL);
  memset_0(v94, 0, 0x208uLL);
  memset_0(NewFileName, 0, 0x208uLL);
  ppszPath = 0LL;
  v0 = operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
  v85 = v0;
  if ( v0 )
  {
    *v0 = &TaihangCore::DictUdx::`vftable';
    v0[1] = 0LL;
    v0[2] = 0LL;
    v0[3] = 0LL;
    *((_DWORD *)v0 + 140) = 256;
    *((_WORD *)v0 + 16) = 0;
  }
  else
  {
    v0 = 0LL;
  }
  v85 = v0;
  v1 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( v1 >= 0 )
  {
    v1 = StringCchCopyW(v87, 0x104uLL, (const unsigned __int16 *)ppszPath);
    if ( v1 >= 0 )
    {
      v2 = 260LL;
      v3 = v87;
      do
      {
        if ( !*v3 )
          break;
        ++v3;
        --v2;
      }
      while ( v2 );
      v1 = -2147024809;
      if ( v2 )
        v1 = 0;
      v4 = 260 - v2;
      if ( v2 )
      {
        v5 = v2;
        v6 = &v87[v4];
        if ( v4 != 260 )
        {
          v7 = 2147483646LL;
          v8 = (char *)((char *)L"\\microsoft\\InputMethod\\chs\\" - (char *)v6);
          do
          {
            if ( !v7 )
              break;
            v9 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v8);
            if ( !v9 )
              break;
            *v6++ = v9;
            --v7;
            --v5;
          }
          while ( v5 );
        }
        v10 = v6 - 1;
        if ( v5 )
          v10 = v6;
        *v10 = 0;
        v1 = -2147024774;
        if ( v5 )
          v1 = 0;
      }
      if ( v1 >= 0 )
      {
        v1 = StringCchCatW((unsigned __int16 *)FileName, 0x104uLL, v87);
        if ( v1 >= 0 )
        {
          v1 = StringCchCatW((unsigned __int16 *)ExistingFileName, 0x104uLL, v87);
          if ( v1 >= 0 )
          {
            v1 = StringCchCatW((unsigned __int16 *)v90, 0x104uLL, v87);
            if ( v1 >= 0 )
            {
              v1 = StringCchCatW((unsigned __int16 *)v91, 0x104uLL, v87);
              if ( v1 >= 0 )
              {
                v1 = StringCchCatW((unsigned __int16 *)v92, 0x104uLL, v87);
                if ( v1 >= 0 )
                {
                  v1 = StringCchCatW((unsigned __int16 *)v93, 0x104uLL, v87);
                  if ( v1 >= 0 )
                  {
                    v1 = StringCchCatW((unsigned __int16 *)v94, 0x104uLL, v87);
                    if ( v1 >= 0 )
                    {
                      v1 = StringCchCatW((unsigned __int16 *)NewFileName, 0x104uLL, v87);
                      if ( v1 >= 0 )
                      {
                        v11 = 260LL;
                        v12 = FileName;
                        do
                        {
                          if ( !*v12 )
                            break;
                          ++v12;
                          --v11;
                        }
                        while ( v11 );
                        v1 = -2147024809;
                        if ( v11 )
                        {
                          v13 = 260 - v11;
                          v14 = v11;
                          v15 = &FileName[260 - v11];
                          if ( v13 != 260 )
                          {
                            v16 = 2147483646LL;
                            v17 = (char *)((char *)L"ChsPinyinIH_Beta.dat" - (char *)v15);
                            do
                            {
                              if ( !v16 )
                                break;
                              v18 = *(WCHAR *)((char *)v15 + (_QWORD)v17);
                              if ( !v18 )
                                break;
                              *v15++ = v18;
                              --v16;
                              --v14;
                            }
                            while ( v14 );
                          }
                          v19 = v15 - 1;
                          if ( v14 )
                            v19 = v15;
                          *v19 = 0;
                          v1 = -2147024774;
                          if ( v14 )
                            v1 = 0;
                        }
                        if ( v1 >= 0 )
                        {
                          v20 = 260LL;
                          v21 = ExistingFileName;
                          do
                          {
                            if ( !*v21 )
                              break;
                            ++v21;
                            --v20;
                          }
                          while ( v20 );
                          v1 = -2147024809;
                          if ( v20 )
                          {
                            v22 = 260 - v20;
                            v23 = v20;
                            v24 = &ExistingFileName[260 - v20];
                            if ( v22 != 260 )
                            {
                              v25 = 2147483646LL;
                              v26 = (char *)((char *)L"ChsPinyinUDL_Beta.dat" - (char *)v24);
                              do
                              {
                                if ( !v25 )
                                  break;
                                v27 = *(WCHAR *)((char *)v24 + (_QWORD)v26);
                                if ( !v27 )
                                  break;
                                *v24++ = v27;
                                --v25;
                                --v23;
                              }
                              while ( v23 );
                            }
                            v28 = v24 - 1;
                            if ( v23 )
                              v28 = v24;
                            *v28 = 0;
                            v1 = -2147024774;
                            if ( v23 )
                              v1 = 0;
                          }
                          if ( v1 >= 0 )
                          {
                            v29 = 260LL;
                            v30 = v90;
                            do
                            {
                              if ( !*v30 )
                                break;
                              ++v30;
                              --v29;
                            }
                            while ( v29 );
                            v1 = -2147024809;
                            if ( v29 )
                            {
                              v31 = 260 - v29;
                              v32 = v29;
                              v33 = &v90[260 - v29];
                              if ( v31 != 260 )
                              {
                                v34 = 2147483646LL;
                                v35 = (char *)((char *)L"ChsPinyinUDL_Beta.dat.bak" - (char *)v33);
                                do
                                {
                                  if ( !v34 )
                                    break;
                                  v36 = *(_WORD *)&v35[(_QWORD)v33];
                                  if ( !v36 )
                                    break;
                                  *v33++ = v36;
                                  --v34;
                                  --v32;
                                }
                                while ( v32 );
                              }
                              v37 = v33 - 1;
                              if ( v32 )
                                v37 = v33;
                              *v37 = 0;
                              v1 = -2147024774;
                              if ( v32 )
                                v1 = 0;
                            }
                            if ( v1 >= 0 )
                            {
                              v38 = 260LL;
                              v39 = v91;
                              do
                              {
                                if ( !*v39 )
                                  break;
                                ++v39;
                                --v38;
                              }
                              while ( v38 );
                              v1 = -2147024809;
                              if ( v38 )
                              {
                                v40 = 260 - v38;
                                v41 = v38;
                                v42 = &v91[260 - v38];
                                if ( v40 != 260 )
                                {
                                  v43 = 2147483646LL;
                                  v44 = (char *)((char *)L"ChsPinyinPinnedCands_Beta.dat" - (char *)v42);
                                  do
                                  {
                                    if ( !v43 )
                                      break;
                                    v45 = *(_WORD *)&v44[(_QWORD)v42];
                                    if ( !v45 )
                                      break;
                                    *v42++ = v45;
                                    --v43;
                                    --v41;
                                  }
                                  while ( v41 );
                                }
                                v46 = v42 - 1;
                                if ( v41 )
                                  v46 = v42;
                                *v46 = 0;
                                v1 = -2147024774;
                                if ( v41 )
                                  v1 = 0;
                              }
                              if ( v1 >= 0 )
                              {
                                v47 = 260LL;
                                v48 = v92;
                                do
                                {
                                  if ( !*v48 )
                                    break;
                                  ++v48;
                                  --v47;
                                }
                                while ( v47 );
                                v1 = -2147024809;
                                if ( v47 )
                                {
                                  v49 = 260 - v47;
                                  v50 = v47;
                                  v51 = &v92[260 - v47];
                                  if ( v49 != 260 )
                                  {
                                    v52 = 2147483646LL;
                                    v53 = (char *)((char *)L"ChsPinyinPinnedCands_Beta.dat.bak" - (char *)v51);
                                    do
                                    {
                                      if ( !v52 )
                                        break;
                                      v54 = *(_WORD *)&v53[(_QWORD)v51];
                                      if ( !v54 )
                                        break;
                                      *v51++ = v54;
                                      --v52;
                                      --v50;
                                    }
                                    while ( v50 );
                                  }
                                  v55 = v51 - 1;
                                  if ( v50 )
                                    v55 = v51;
                                  *v55 = 0;
                                  v1 = -2147024774;
                                  if ( v50 )
                                    v1 = 0;
                                }
                                if ( v1 >= 0 )
                                {
                                  v56 = 260LL;
                                  v57 = v93;
                                  do
                                  {
                                    if ( !*v57 )
                                      break;
                                    ++v57;
                                    --v56;
                                  }
                                  while ( v56 );
                                  v1 = -2147024809;
                                  if ( v56 )
                                  {
                                    v58 = 260 - v56;
                                    v59 = v56;
                                    v60 = &v93[260 - v56];
                                    if ( v58 != 260 )
                                    {
                                      v61 = 2147483646LL;
                                      v62 = (char *)((char *)L"ChsPinyinDeletedCands_Beta.dat" - (char *)v60);
                                      do
                                      {
                                        if ( !v61 )
                                          break;
                                        v63 = *(_WORD *)&v62[(_QWORD)v60];
                                        if ( !v63 )
                                          break;
                                        *v60++ = v63;
                                        --v61;
                                        --v59;
                                      }
                                      while ( v59 );
                                    }
                                    v64 = v60 - 1;
                                    if ( v59 )
                                      v64 = v60;
                                    *v64 = 0;
                                    v1 = -2147024774;
                                    if ( v59 )
                                      v1 = 0;
                                  }
                                  if ( v1 >= 0 )
                                  {
                                    v65 = 260LL;
                                    v66 = v94;
                                    do
                                    {
                                      if ( !*v66 )
                                        break;
                                      ++v66;
                                      --v65;
                                    }
                                    while ( v65 );
                                    v1 = -2147024809;
                                    if ( v65 )
                                    {
                                      v67 = 260 - v65;
                                      v68 = v65;
                                      v69 = &v94[260 - v65];
                                      if ( v67 != 260 )
                                      {
                                        v70 = 2147483646LL;
                                        v71 = (char *)((char *)L"ChsPinyinDeletedCands_Beta.dat.bak" - (char *)v69);
                                        do
                                        {
                                          if ( !v70 )
                                            break;
                                          v72 = *(_WORD *)&v71[(_QWORD)v69];
                                          if ( !v72 )
                                            break;
                                          *v69++ = v72;
                                          --v70;
                                          --v68;
                                        }
                                        while ( v68 );
                                      }
                                      v73 = v69 - 1;
                                      if ( v68 )
                                        v73 = v69;
                                      *v73 = 0;
                                      v1 = -2147024774;
                                      if ( v68 )
                                        v1 = 0;
                                    }
                                    if ( v1 >= 0 )
                                    {
                                      v74 = 260LL;
                                      v75 = NewFileName;
                                      do
                                      {
                                        if ( !*v75 )
                                          break;
                                        ++v75;
                                        --v74;
                                      }
                                      while ( v74 );
                                      v1 = -2147024809;
                                      if ( v74 )
                                        v1 = 0;
                                      v76 = 260 - v74;
                                      if ( v74 )
                                      {
                                        v77 = v74;
                                        v78 = &NewFileName[v76];
                                        if ( 260 != v76 )
                                        {
                                          v79 = 2147483646LL;
                                          v80 = (char *)((char *)L"ChsPinyinUDL_Setting_Beta.dat" - (char *)v78);
                                          do
                                          {
                                            if ( !v79 )
                                              break;
                                            v81 = *(WCHAR *)((char *)v78 + (_QWORD)v80);
                                            if ( !v81 )
                                              break;
                                            *v78++ = v81;
                                            --v79;
                                            --v77;
                                          }
                                          while ( v77 );
                                        }
                                        v82 = v78 - 1;
                                        if ( v77 )
                                          v82 = v78;
                                        *v82 = 0;
                                        v1 = -2147024774;
                                        if ( v77 )
                                          v1 = 0;
                                      }
                                      if ( v1 >= 0 )
                                      {
                                        if ( GetFileAttributesW(FileName) != -1
                                          && (GetFileAttributesW(FileName) == -1 || !DeleteFileW(FileName)) )
                                        {
                                          goto LABEL_169;
                                        }
                                        if ( CopyFileW(ExistingFileName, NewFileName, 0) )
                                        {
                                          if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, WCHAR *))*v0)(
                                                 v0,
                                                 NewFileName) )
                                          {
                                            TaihangCore::DictUdx::DeleteAll((TaihangCore::DictUdx *)v0);
                                            (*(void (__fastcall **)(_QWORD *))(*v0 + 128LL))(v0);
                                          }
                                          (*(void (__fastcall **)(_QWORD *))(*v0 + 8LL))(v0);
                                        }
                                        if ( GetFileAttributesW(ExistingFileName) != -1
                                          && (GetFileAttributesW(ExistingFileName) == -1
                                           || !DeleteFileW(ExistingFileName))
                                          || GetFileAttributesW(v90) != -1
                                          && (GetFileAttributesW(v90) == -1 || !DeleteFileW(v90))
                                          || GetFileAttributesW(v91) != -1
                                          && (GetFileAttributesW(v91) == -1 || !DeleteFileW(v91))
                                          || GetFileAttributesW(v92) != -1
                                          && (GetFileAttributesW(v92) == -1 || !DeleteFileW(v92))
                                          || GetFileAttributesW(v93) != -1
                                          && (GetFileAttributesW(v93) == -1 || !DeleteFileW(v93))
                                          || GetFileAttributesW(v94) != -1
                                          && (GetFileAttributesW(v94) == -1 || !DeleteFileW(v94)) )
                                        {
LABEL_169:
                                          v1 = 1;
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
            }
          }
        }
      }
    }
  }
  if ( v0 )
    (*(void (__fastcall **)(_QWORD *, __int64))(*v0 + 120LL))(v0, 1LL);
  return (unsigned int)v1;
}
