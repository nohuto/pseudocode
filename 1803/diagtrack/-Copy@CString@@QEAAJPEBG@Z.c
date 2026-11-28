/*
 * XREFs of ?Copy@CString@@QEAAJPEBG@Z @ 0x180186C28
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183A34 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18018533C (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18018576C (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180185C00 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x180185F1C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801862A0 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801864D4 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x180186838 (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180186DE4 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x180186F20 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180187A58 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180187C80 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180187F58 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031DAC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180186ED4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Copy(CString *this, size_t *a2)
{
  size_t *v2; // r15
  CString *v3; // rbx
  __int64 v4; // r14
  unsigned int v5; // esi
  int v6; // esi
  unsigned int v7; // eax
  unsigned __int16 *v8; // rcx
  _WORD *v9; // rax

  v2 = a2;
  v3 = this;
  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( *((_WORD *)a2 + v4) );
  if ( (int)v4 + 1 < (unsigned int)v4 )
  {
    v6 = -2147024362;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
  }
  else
  {
    v5 = v4 + 1;
    v7 = *((_DWORD *)this + 2);
    if ( v5 > v7 || (v8 = *(unsigned __int16 **)this) == 0LL )
    {
      CString::UnInitialize(v3, 1);
      try
      {
        v9 = operator new[](saturated_mul(v5, 2uLL));
        *(_QWORD *)v3 = v9;
      }
      catch ( ... )
      {
        v3 = this;
        v9 = *(_WORD **)this;
        v2 = a2;
      }
      if ( !v9 )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
        return (unsigned int)-2147024882;
      }
      *v9 = 0;
      *((_DWORD *)v3 + 2) = v5;
      v7 = v4 + 1;
      v8 = *(unsigned __int16 **)v3;
    }
    v6 = StringCchCopyW(v8, v7, v2);
    if ( v6 >= 0 )
    {
      *((_DWORD *)v3 + 3) = v4;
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
