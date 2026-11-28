/*
 * XREFs of ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801E4C7C (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E50C4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E5544 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x1801E5868 (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801E5BF4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801E5E30 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x1801E61B4 (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801E6754 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1801E68A8 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E73F8 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E7630 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E78F0 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000DE28 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003E8B8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2C20 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Copy(CString *this, wchar_t *a2, __int64 a3, __int64 a4)
{
  wchar_t *v4; // r15
  CString *v5; // rbx
  int v6; // esi
  __int64 v7; // r14
  unsigned int v8; // esi
  unsigned int v9; // eax
  wchar_t *v10; // rcx
  size_t v11; // rax
  __int64 v12; // r9
  _WORD *v13; // rax

  v4 = a2;
  v5 = this;
  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = v7 + 1;
  if ( (int)v7 + 1 < (unsigned int)v7 )
  {
    v6 = -2147024362;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, a4);
  }
  else
  {
    v9 = *((_DWORD *)this + 2);
    if ( v8 > v9 || (v10 = *(wchar_t **)this) == 0LL )
    {
      CString::UnInitialize(v5, 1);
      v11 = 2LL * v8;
      if ( !is_mul_ok(v8, 2uLL) )
        v11 = -1LL;
      try
      {
        v13 = operator new[](v11);
        *(_QWORD *)v5 = v13;
      }
      catch ( ... )
      {
        v5 = this;
        v13 = *(_WORD **)this;
        v4 = a2;
      }
      if ( !v13 )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v12);
        return (unsigned int)-2147024882;
      }
      *v13 = 0;
      *((_DWORD *)v5 + 2) = v8;
      v9 = v7 + 1;
      v10 = *(wchar_t **)v5;
    }
    v6 = StringCchCopyW(v10, v9, v4);
    if ( v6 >= 0 )
    {
      *((_DWORD *)v5 + 3) = v7;
      return 0;
    }
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
        v6);
  }
  return (unsigned int)v6;
}
