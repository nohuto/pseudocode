/*
 * XREFs of ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x1804DE760
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x1804D94A0 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804E04DC (--1CResultsTaskBase@@MEAA@XZ.c)
 */

CLocalMetadataResultsTask *__fastcall CLocalMetadataResultsTask::`vector deleting destructor'(
        CLocalMetadataResultsTask *this,
        char a2)
{
  char *v4; // rcx
  char *v5; // rbx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
  v4 = (char *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `vector destructor iterator'(
      v4,
      8LL,
      *((_QWORD *)v4 - 1),
      (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>::~ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>);
    CZeroInitNew::operator delete(v5);
  }
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((CLocalMetadataResultsTask *)((char *)this + 136));
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
