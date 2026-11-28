/*
 * XREFs of ?DeleteCHSHistory@@YAJXZ @ 0x180155288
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
__int64 DeleteCHSHistory(void)
{
  _QWORD *v0; // rdi
  int v1; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v4; // [rsp+28h] [rbp-D8h]
  __int64 v5; // [rsp+30h] [rbp-D0h]
  size_t v6[66]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR FileName[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR v9[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR v10[264]; // [rsp+880h] [rbp+780h] BYREF
  WCHAR v11[264]; // [rsp+A90h] [rbp+990h] BYREF
  WCHAR v12[264]; // [rsp+CA0h] [rbp+BA0h] BYREF
  WCHAR v13[264]; // [rsp+EB0h] [rbp+DB0h] BYREF
  WCHAR NewFileName[264]; // [rsp+10C0h] [rbp+FC0h] BYREF

  v5 = -2LL;
  memset_0(v6, 0, 0x208uLL);
  memset_0(FileName, 0, 0x208uLL);
  memset_0(ExistingFileName, 0, 0x208uLL);
  memset_0(v9, 0, 0x208uLL);
  memset_0(v10, 0, 0x208uLL);
  memset_0(v11, 0, 0x208uLL);
  memset_0(v12, 0, 0x208uLL);
  memset_0(v13, 0, 0x208uLL);
  memset_0(NewFileName, 0, 0x208uLL);
  ppszPath = 0LL;
  v0 = operator new(0x238uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v0;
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
  v4 = v0;
  v1 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( v1 >= 0 )
  {
    v1 = StringCchCopyW((unsigned __int16 *)v6, 0x104uLL, (size_t *)ppszPath);
    if ( v1 >= 0 )
    {
      v1 = StringCchCatW((unsigned __int16 *)v6, 260LL, (size_t *)L"\\microsoft\\InputMethod\\chs\\");
      if ( v1 >= 0 )
      {
        v1 = StringCchCatW((unsigned __int16 *)FileName, 260LL, v6);
        if ( v1 >= 0 )
        {
          v1 = StringCchCatW((unsigned __int16 *)ExistingFileName, 260LL, v6);
          if ( v1 >= 0 )
          {
            v1 = StringCchCatW((unsigned __int16 *)v9, 260LL, v6);
            if ( v1 >= 0 )
            {
              v1 = StringCchCatW((unsigned __int16 *)v10, 260LL, v6);
              if ( v1 >= 0 )
              {
                v1 = StringCchCatW((unsigned __int16 *)v11, 260LL, v6);
                if ( v1 >= 0 )
                {
                  v1 = StringCchCatW((unsigned __int16 *)v12, 260LL, v6);
                  if ( v1 >= 0 )
                  {
                    v1 = StringCchCatW((unsigned __int16 *)v13, 260LL, v6);
                    if ( v1 >= 0 )
                    {
                      v1 = StringCchCatW((unsigned __int16 *)NewFileName, 260LL, v6);
                      if ( v1 >= 0 )
                      {
                        v1 = StringCchCatW((unsigned __int16 *)FileName, 260LL, (size_t *)L"ChsPinyinIH.dat");
                        if ( v1 >= 0 )
                        {
                          v1 = StringCchCatW((unsigned __int16 *)ExistingFileName, 260LL, (size_t *)L"ChsPinyinUDL.dat");
                          if ( v1 >= 0 )
                          {
                            v1 = StringCchCatW((unsigned __int16 *)v9, 260LL, (size_t *)L"ChsPinyinUDL.dat.bak");
                            if ( v1 >= 0 )
                            {
                              v1 = StringCchCatW((unsigned __int16 *)v10, 260LL, (size_t *)L"ChsPinyinPinnedCands.dat");
                              if ( v1 >= 0 )
                              {
                                v1 = StringCchCatW(
                                       (unsigned __int16 *)v11,
                                       260LL,
                                       (size_t *)L"ChsPinyinPinnedCands.dat.bak");
                                if ( v1 >= 0 )
                                {
                                  v1 = StringCchCatW(
                                         (unsigned __int16 *)v12,
                                         260LL,
                                         (size_t *)L"ChsPinyinDeletedCands.dat");
                                  if ( v1 >= 0 )
                                  {
                                    v1 = StringCchCatW(
                                           (unsigned __int16 *)v13,
                                           260LL,
                                           (size_t *)L"ChsPinyinDeletedCands.dat.bak");
                                    if ( v1 >= 0 )
                                    {
                                      v1 = StringCchCatW(
                                             (unsigned __int16 *)NewFileName,
                                             260LL,
                                             (size_t *)L"ChsPinyinUDL_Setting.dat");
                                      if ( v1 >= 0 )
                                      {
                                        if ( GetFileAttributesW(FileName) != -1
                                          && (GetFileAttributesW(FileName) == -1 || !DeleteFileW(FileName)) )
                                        {
                                          goto LABEL_48;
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
                                          || GetFileAttributesW(v9) != -1
                                          && (GetFileAttributesW(v9) == -1 || !DeleteFileW(v9))
                                          || GetFileAttributesW(v10) != -1
                                          && (GetFileAttributesW(v10) == -1 || !DeleteFileW(v10))
                                          || GetFileAttributesW(v11) != -1
                                          && (GetFileAttributesW(v11) == -1 || !DeleteFileW(v11))
                                          || GetFileAttributesW(v12) != -1
                                          && (GetFileAttributesW(v12) == -1 || !DeleteFileW(v12))
                                          || GetFileAttributesW(v13) != -1
                                          && (GetFileAttributesW(v13) == -1 || !DeleteFileW(v13)) )
                                        {
LABEL_48:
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
