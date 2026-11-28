/*
 * XREFs of memmove @ 0x1C00116C0
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciExternalReadDeviceConfig @ 0x1C0001700 (PciExternalReadDeviceConfig.c)
 *     PciExternalWriteDeviceConfig @ 0x1C000CB50 (PciExternalWriteDeviceConfig.c)
 *     memcpy_s @ 0x1C0011190 (memcpy_s.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C001DAA0 (ExpressRootPortReadConfigSpace.c)
 *     ExpressRootPortWriteConfigSpace @ 0x1C001DBC0 (ExpressRootPortWriteConfigSpace.c)
 *     ExpressSavePortRegisters @ 0x1C001DCC8 (ExpressSavePortRegisters.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C001E390 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x1C001E460 (PciFpbPdoWriteCapabilityByOffset.c)
 *     PciWheaCreateErrorRecord @ 0x1C0026C70 (PciWheaCreateErrorRecord.c)
 *     PciProcessInterruptDescriptor @ 0x1C003FC58 (PciProcessInterruptDescriptor.c)
 *     PciEvaluateDsdForProperty @ 0x1C0041194 (PciEvaluateDsdForProperty.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0041760 (PciBus_QueryDeviceRelations.c)
 *     PciScanBus @ 0x1C0043020 (PciScanBus.c)
 *     PciProcessInitialConfig @ 0x1C0045620 (PciProcessInitialConfig.c)
 *     ArbBuildAssignmentOrdering @ 0x1C00459D0 (ArbBuildAssignmentOrdering.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0045F10 (PciUpdateLegacyHardwareDescription.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C00469B0 (PciIsDeviceFeatureEnabled.c)
 *     PciGetRegistryValue @ 0x1C0046C70 (PciGetRegistryValue.c)
 *     ArbPruneOrdering @ 0x1C0046F50 (ArbPruneOrdering.c)
 *     PciGetSavedSlotInformation @ 0x1C00473BC (PciGetSavedSlotInformation.c)
 *     PciBuildRequirementsList @ 0x1C0047610 (PciBuildRequirementsList.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C004B004 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C004D424 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciDevice_QueryId @ 0x1C004F4F0 (PciDevice_QueryId.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0050E20 (PciBridgeFilterRequirementsList.c)
 *     PciD3ColdSupportInterface_Constructor @ 0x1C0052B10 (PciD3ColdSupportInterface_Constructor.c)
 *     PciQueryEjectionRelations @ 0x1C005F2CC (PciQueryEjectionRelations.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C00610F4 (PciFpbArbMempFixResourceRequirement.c)
 *     WppTraceCallback @ 0x1C00649B0 (WppTraceCallback.c)
 *     PciReadRomImage @ 0x1C0067744 (PciReadRomImage.c)
 *     VmProxyAddPath @ 0x1C00691E4 (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00696EC (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C0069CA0 (VmProxyRemovePath.c)
 *     SeSddlSecurityDescriptorFromSDDL @ 0x1C006A144 (SeSddlSecurityDescriptorFromSDDL.c)
 *     SepSddlAddAceToAcl @ 0x1C006A208 (SepSddlAddAceToAcl.c)
 *     CmRegUtilUcValueSetUcString @ 0x1C006B63C (CmRegUtilUcValueSetUcString.c)
 *     ArbAddOrdering @ 0x1C006B898 (ArbAddOrdering.c)
 *     ArbCopyOrderingList @ 0x1C006B9B8 (ArbCopyOrderingList.c)
 *     ArbQueryConflict @ 0x1C006BD70 (ArbQueryConflict.c)
 *     PciGetAcpiTable @ 0x1C006DCC8 (PciGetAcpiTable.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
