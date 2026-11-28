/*
 * XREFs of ??ACRGTypeSizes@@QAEGH@Z @ 0x69A1FDC5
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YGJPAV?$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z @ 0x69A20C15 (-InitPropVariantFromPropVariantDSA@@YGJPAV-$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z.c)
 *     ?IsVarTypeValid@@YGHG@Z @ 0x69B145A2 (-IsVarTypeValid@@YGHG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __stdcall CRGTypeSizes::operator[](__int16 a1)
{
  unsigned int v1; // ecx

  v1 = a1 & 0xFFF;
  if ( v1 <= 0x1F )
    return *((_WORD *)&CRGTypeSizes::m_ucTypeSizesA + v1);
  if ( v1 - 64 <= 9 )
    return WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider[v1];
  if ( v1 == 4095 )
    return 4104;
  return 32;
}
