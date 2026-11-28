/*
 * XREFs of ??1?$unique_struct@UtagSTGMEDIUM@@P6AXPEAU1@@Z$1?ReleaseStgMedium@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1801E2918
 * Callers:
 *     _DataObj_GetString_::_1_::dtor$0 @ 0x1801E548D (_DataObj_GetString_--_1_--dtor$0.c)
 *     _CDrives_AddPagesForMountedVolume_::_1_::dtor$0 @ 0x1802B0D89 (_CDrives_AddPagesForMountedVolume_--_1_--dtor$0.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$0 @ 0x18035C3CF (_CExeDropTarget--_GetParameters_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>(
        LPSTGMEDIUM a1)
{
  ReleaseStgMedium(a1);
}
