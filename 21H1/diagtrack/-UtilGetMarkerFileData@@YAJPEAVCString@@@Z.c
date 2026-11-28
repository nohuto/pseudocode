/*
 * XREFs of ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180067D94
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180138450 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x180067F8C (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180068274 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     WPP_SF_D @ 0x180160234 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetMarkerFileData(struct CString *this)
{
  unsigned __int16 v2; // dx
  int v3; // r8d
  const struct std::nothrow_t *v4; // rdx
  int SystemDirectory2; // ebx
  HANDLE FirstFileW; // rdi
  __int64 v7; // rcx
  int v8; // ecx
  __int64 i; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  LPCWSTR lpFileName[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF

  lpFileName[0] = 0LL;
  lpFileName[1] = 0LL;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  SystemDirectory2 = CString::GetSystemDirectory2((CString *)lpFileName, v2, v3);
  if ( SystemDirectory2 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v12 = 109LL;
LABEL_18:
    WPP_SF_D(v11[2], v12, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids, (unsigned int)SystemDirectory2);
    goto LABEL_11;
  }
  SystemDirectory2 = CString::Append((CString *)lpFileName, L"drivers\\*.mrk");
  if ( SystemDirectory2 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_11;
    v12 = 110LL;
    goto LABEL_18;
  }
  FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
  v7 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
  {
    SystemDirectory2 = -2147023728;
  }
  else
  {
    FindFileData.cFileName[259] = 0;
    do
      ++v7;
    while ( FindFileData.cFileName[v7] );
    v8 = v7 - 1;
    for ( i = v8; i >= 0; --i )
    {
      if ( FindFileData.cFileName[i] == 46 )
      {
        FindFileData.cFileName[v8] = 0;
        break;
      }
      --v8;
    }
    SystemDirectory2 = CString::Copy(this, (const wchar_t *)FindFileData.cFileName);
    if ( SystemDirectory2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          111LL,
          &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids,
          (unsigned int)SystemDirectory2);
    }
    else
    {
      SystemDirectory2 = 0;
    }
    FindClose(FirstFileW);
  }
LABEL_11:
  if ( lpFileName[0] )
    operator delete((void *)lpFileName[0], v4);
  return (unsigned int)SystemDirectory2;
}
