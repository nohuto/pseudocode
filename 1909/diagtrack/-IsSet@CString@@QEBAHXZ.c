/*
 * XREFs of ?IsSet@CString@@QEBAHXZ @ 0x1801E67D8
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E37D0 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E4010 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801E5BF4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E73F8 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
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
