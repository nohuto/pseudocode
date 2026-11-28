/*
 * XREFs of ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x1804651F4
 * Callers:
 *     ??_GCTypeAheadLocalMetadataProvider@@QEAAPEAXI@Z @ 0x180465068 (--_GCTypeAheadLocalMetadataProvider@@QEAAPEAXI@Z.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x180465510 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x18046A150 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180481A64 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1804819B4 (-Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 */

void __fastcall CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(_OWORD *a1)
{
  __int128 v1; // xmm1
  _OWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+40h] [rbp-18h]

  v1 = a1[1];
  v2[0] = *a1;
  v3 = *((_QWORD *)a1 + 4);
  v2[1] = v1;
  memset_0(a1, 0, 0x28uLL);
  CTypeAheadLocalSettings::Destroy((struct TYPEAHEAD_LOCAL_SETTINGS *)v2);
}
