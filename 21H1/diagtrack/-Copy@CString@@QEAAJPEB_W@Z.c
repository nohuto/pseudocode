/*
 * XREFs of ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x180066F1C (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006720C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x1800674A8 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180067904 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180067D94 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180068274 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x180068DCC (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180069304 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180069634 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18006B4D0 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18006B5B8 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180138B80 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18012A790 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     WPP_SF_D @ 0x180160234 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180161020 (WPP_SF_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180168148 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall CString::Copy(CString *this, const wchar_t *a2)
{
  __int64 v4; // r14
  unsigned int v5; // edi
  signed int v6; // edi
  unsigned int v8; // eax
  _WORD *v9; // rax
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  signed __int64 v13; // r15
  __int16 v14; // ax
  char *v15; // rax

  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = v4 + 1;
  if ( (int)v4 + 1 < (unsigned int)v4 )
  {
    v6 = -2147024362;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
    return (unsigned int)v6;
  }
  v8 = *((_DWORD *)this + 2);
  if ( v5 > v8 || (v10 = *(char **)this) == 0LL )
  {
    if ( *(_QWORD *)this )
    {
      operator delete(*(void **)this, (const struct std::nothrow_t *)a2);
      *(_QWORD *)this = 0LL;
    }
    *((_QWORD *)this + 1) = 0LL;
    v9 = operator new[](saturated_mul(v5, 2uLL));
    *(_QWORD *)this = v9;
    if ( !v9 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
      return (unsigned int)-2147024882;
    }
    *v9 = 0;
    *((_DWORD *)this + 2) = v5;
    v8 = v4 + 1;
    v10 = *(char **)this;
  }
  v11 = v8;
  v6 = 0;
  if ( (unsigned __int64)v8 - 1 > 0x7FFFFFFE )
    v6 = -2147024809;
  if ( v6 < 0 )
  {
    if ( v8 )
      *(_WORD *)v10 = 0;
  }
  else
  {
    if ( v8 )
    {
      v12 = 2147483646LL - v8;
      v13 = (char *)a2 - v10;
      do
      {
        if ( !(v12 + v11) )
          break;
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
          break;
        *(_WORD *)v10 = v14;
        v10 += 2;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 2;
    if ( v11 )
      v15 = v10;
    *(_WORD *)v15 = 0;
    v6 = v11 == 0 ? 0x8007007A : 0;
  }
  if ( v6 >= 0 )
  {
    *((_DWORD *)this + 3) = v4;
    return 0;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids,
      (unsigned int)v6);
  return (unsigned int)v6;
}
