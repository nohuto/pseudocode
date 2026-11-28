/*
 * XREFs of ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801DC338
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D903C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801DA9FC (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801DAE44 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801DB2C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x1801DB5E8 (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801DB974 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801DBBB0 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x1801DBF34 (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801DC4FC (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1801DC650 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801DD218 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801DD44C (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801DD70C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000DAB8 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003D144 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WPP_SF_ @ 0x1801D8A1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801D8A40 (WPP_SF_d.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Copy(CString *this, wchar_t *a2, __int64 a3, __int64 a4)
{
  wchar_t *v4; // r15
  CString *v5; // rbx
  __int64 v6; // r14
  unsigned int v7; // esi
  int v8; // esi
  unsigned int v9; // eax
  wchar_t *v10; // rcx
  size_t v11; // rax
  _WORD *v12; // rax
  __int64 v13; // r9

  v4 = a2;
  v5 = this;
  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  if ( (int)v6 + 1 < (unsigned int)v6 )
  {
    v8 = -2147024362;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, a4);
  }
  else
  {
    v7 = v6 + 1;
    v9 = *((_DWORD *)this + 2);
    if ( v7 > v9 || (v10 = *(wchar_t **)this) == 0LL )
    {
      CString::UnInitialize(v5, 1);
      v11 = 2LL * v7;
      if ( !is_mul_ok(v7, 2uLL) )
        v11 = -1LL;
      try
      {
        v12 = operator new[](v11);
        *(_QWORD *)v5 = v12;
      }
      catch ( ... )
      {
        v5 = this;
        v12 = *(_WORD **)this;
        v4 = a2;
      }
      if ( !v12 )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v13);
        return (unsigned int)-2147024882;
      }
      *v12 = 0;
      *((_DWORD *)v5 + 2) = v7;
      v9 = v6 + 1;
      v10 = *(wchar_t **)v5;
    }
    v8 = StringCchCopyW(v10, v9, v4);
    if ( v8 >= 0 )
    {
      *((_DWORD *)v5 + 3) = v6;
      return 0;
    }
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
        v8);
  }
  return (unsigned int)v8;
}
