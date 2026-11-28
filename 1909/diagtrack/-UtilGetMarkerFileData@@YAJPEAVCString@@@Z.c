/*
 * XREFs of ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801E4C7C
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E37D0 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     WPP_SF_D @ 0x1801E2C20 (WPP_SF_D.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801E61F4 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801E6754 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetMarkerFileData(struct CString *this)
{
  unsigned __int16 v2; // dx
  int v3; // r8d
  int SystemDirectory2; // ebx
  CString *v5; // rcx
  unsigned __int16 v6; // dx
  HANDLE FirstFileW; // rdi
  __int64 v8; // rcx
  int v9; // ecx
  __int64 v10; // rax
  LPCWSTR lpFileName[4]; // [rsp+28h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF

  lpFileName[2] = (LPCWSTR)-2LL;
  lpFileName[0] = 0LL;
  lpFileName[1] = 0LL;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  SystemDirectory2 = CString::GetSystemDirectory2((CString *)lpFileName, v2, v3);
  if ( SystemDirectory2 >= 0 )
  {
    SystemDirectory2 = CString::Append((CString *)lpFileName, L"drivers\\*.mrk");
    if ( SystemDirectory2 >= 0 )
    {
      FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
      v8 = -1LL;
      if ( FirstFileW == (HANDLE)-1LL )
      {
        SystemDirectory2 = -2147023728;
      }
      else
      {
        FindFileData.cFileName[259] = 0;
        do
          ++v8;
        while ( FindFileData.cFileName[v8] );
        v9 = v8 - 1;
        v10 = v9;
        if ( v9 >= 0 )
        {
          while ( FindFileData.cFileName[v10] != 46 )
          {
            --v9;
            if ( --v10 < 0 )
              goto LABEL_19;
          }
          FindFileData.cFileName[v9] = 0;
        }
LABEL_19:
        SystemDirectory2 = CString::Copy(this, (const wchar_t *)FindFileData.cFileName);
        if ( SystemDirectory2 >= 0 )
        {
          SystemDirectory2 = 0;
        }
        else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x70u,
            (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids,
            SystemDirectory2);
        }
        FindClose(FirstFileW);
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 111;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 110;
LABEL_5:
      WPP_SF_D(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids, SystemDirectory2);
    }
  }
  CString::UnInitialize((CString *)lpFileName, 1);
  return (unsigned int)SystemDirectory2;
}
