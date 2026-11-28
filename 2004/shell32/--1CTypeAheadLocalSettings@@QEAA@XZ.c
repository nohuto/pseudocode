/*
 * XREFs of ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x180501734
 * Callers:
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x180501920 (-Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x180501C18 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x180506FD0 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x1805018D0 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTypeAheadLocalSettings::~CTypeAheadLocalSettings(CTypeAheadLocalSettings *this)
{
  char *v2; // rcx
  char *v3; // rbx

  v2 = (char *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    v3 = v2 - 8;
    `eh vector destructor iterator'(
      v2,
      8LL,
      *((_QWORD *)v2 - 1),
      (void (*)(void *))Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>);
    operator delete[](v3, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v3 + 8));
  }
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
}
