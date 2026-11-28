/*
 * XREFs of ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6818
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E34EC (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801E4EFC (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E5344 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E57C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x1801E5AE8 (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801E5E74 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801E60B0 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x1801E6434 (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801E69D4 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1801E6B28 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E7678 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E78B0 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E7B70 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000DB68 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180034488 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WPP_SF_ @ 0x1801E2ECC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2EF0 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Copy(CString *this, wchar_t *a2)
{
  wchar_t *v2; // r15
  CString *v3; // rbx
  int v4; // esi
  __int64 v5; // r14
  unsigned int v6; // esi
  unsigned int v7; // eax
  wchar_t *v8; // rcx
  size_t v9; // rax
  _WORD *v10; // rax

  v2 = a2;
  v3 = this;
  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = v5 + 1;
  if ( (int)v5 + 1 < (unsigned int)v5 )
  {
    v4 = -2147024362;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
  }
  else
  {
    v7 = *((_DWORD *)this + 2);
    if ( v6 > v7 || (v8 = *(wchar_t **)this) == 0LL )
    {
      CString::UnInitialize(v3, 1);
      v9 = 2LL * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        v9 = -1LL;
      try
      {
        v10 = operator new[](v9);
        *(_QWORD *)v3 = v10;
      }
      catch ( ... )
      {
        v3 = this;
        v10 = *(_WORD **)this;
        v2 = a2;
      }
      if ( !v10 )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
        return (unsigned int)-2147024882;
      }
      *v10 = 0;
      *((_DWORD *)v3 + 2) = v6;
      v7 = v5 + 1;
      v8 = *(wchar_t **)v3;
    }
    v4 = StringCchCopyW(v8, v7, v2);
    if ( v4 >= 0 )
    {
      *((_DWORD *)v3 + 3) = v5;
      return 0;
    }
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
        v4);
  }
  return (unsigned int)v4;
}
