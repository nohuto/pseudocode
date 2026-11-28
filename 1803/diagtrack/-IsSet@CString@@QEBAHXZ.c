/*
 * XREFs of ?IsSet@CString@@QEBAHXZ @ 0x180186E64
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183A34 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183F28 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180184704 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801862A0 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180187A58 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CString::IsSet(CString *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_QWORD *)this )
    return *((_DWORD *)this + 3) != 0;
  return result;
}
