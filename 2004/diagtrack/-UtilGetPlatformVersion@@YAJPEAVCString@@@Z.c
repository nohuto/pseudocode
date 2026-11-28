/*
 * XREFs of ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1800B6F98
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800B7A58 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x1800B6AE4 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1800B71F0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1800B7520 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1800B8930 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800BA110 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_D @ 0x1800BBFF4 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180126FE0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetPlatformVersion(struct CString *this, __int64 a2, __int64 a3, unsigned int a4)
{
  void *v5; // r14
  wchar_t *v6; // rsi
  unsigned int DWORD; // edi
  int String; // eax
  unsigned int v9; // ebx
  int v10; // eax
  const wchar_t *v11; // rdx
  int v12; // eax
  const struct std::nothrow_t *v13; // rdx
  int v15; // eax
  int v16; // [rsp+28h] [rbp-48h]
  wchar_t *v17; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+4Ch] [rbp-24h]
  wchar_t *v20[2]; // [rsp+50h] [rbp-20h] BYREF
  void *v21; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+68h] [rbp-8h]
  int v23; // [rsp+6Ch] [rbp-4h]

  v17 = 0LL;
  v19 = 0;
  v18 = 0;
  v5 = 0LL;
  v23 = 0;
  v22 = 0;
  v6 = 0LL;
  v20[0] = 0LL;
  v21 = 0LL;
  v20[1] = 0LL;
  DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", L"UBR", a4, 0LL, v16);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildLabEx",
             word_1802EBAA0,
             (struct CString *)&v17,
             0,
             1);
  v9 = String;
  if ( String < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        223LL,
        &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids,
        (unsigned int)String);
    CString::UnInitialize(this, 0);
  }
  else
  {
    v10 = CString::Copy((CString *)v20, v17);
    v9 = v10;
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          224LL,
          &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids,
          (unsigned int)v10);
      CString::UnInitialize(this, 0);
      goto LABEL_8;
    }
    UtilGetBuildBranch((struct CString *)&v21);
    v5 = v21;
    if ( v21 && v23 )
      v11 = (const wchar_t *)v21;
    else
      v11 = 0LL;
    v12 = UtilCustomizeBuildLabEx((const wchar_t **)&v17, v11, DWORD);
    if ( v12 >= 0 )
    {
      v9 = CString::Copy(this, v17);
LABEL_8:
      v6 = v20[0];
      goto LABEL_9;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        225LL,
        &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids,
        (unsigned int)v12);
    v6 = v20[0];
    v15 = CString::Copy(this, v20[0]);
    v9 = v15;
    if ( v15 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        226LL,
        &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids,
        (unsigned int)v15);
    }
  }
LABEL_9:
  if ( v6 )
    operator delete(v6, v13);
  if ( v5 )
    operator delete(v5, v13);
  if ( v17 )
    operator delete(v17, v13);
  return v9;
}
