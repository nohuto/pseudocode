/*
 * XREFs of memcpy_s_1 @ 0x18011D5E8
 * Callers:
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180114DB4 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011BBA4 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     CompareEvents @ 0x18025EF74 (CompareEvents.c)
 *     ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x18025F308 (-GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x18000C872 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_1(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v7; // rax
  errno_t v8; // ebx

  if ( !Destination )
    goto LABEL_2;
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  else
  {
    memset_0(Destination, 0, DestinationSize);
    if ( !Source )
    {
LABEL_2:
      v7 = (errno_t *)_o__errno(Destination, DestinationSize, Source, SourceSize);
      v8 = 22;
LABEL_3:
      *v7 = v8;
      invalid_parameter_noinfo();
      return v8;
    }
    if ( DestinationSize < SourceSize )
    {
      v7 = (errno_t *)_o__errno(Destination, DestinationSize, Source, SourceSize);
      v8 = 34;
      goto LABEL_3;
    }
    return 22;
  }
}
