/*
 * XREFs of ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801E7038
 * Callers:
 *     ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x1801E7158 (--_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003B750 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1CImmersiveShellComponentWithGITSite@@UEAA@XZ @ 0x18011386C (--1CImmersiveShellComponentWithGITSite@@UEAA@XZ.c)
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_a26d87c5bec86ab17bade1aa63613316___ @ 0x1801E7014 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStri_ea_1801E7014.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801E7194 (-RemoveAll@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStri.c)
 */

void __fastcall DataPersistence::CDataPersistence::~CDataPersistence(DataPersistence::CDataPersistence *this)
{
  char *v1; // rdi
  bool v3; // zf
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = (char *)this + 208;
  v3 = *((_QWORD *)this + 28) == 0LL;
  v9 = &v8;
  v4 = 1LL;
  if ( !v3 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)v1 + 1) )
        break;
      v6 = *((_QWORD *)v1 + 2);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = (unsigned int)CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_a26d87c5bec86ab17bade1aa63613316___(
                             (__int64)&v9,
                             (LPVOID *)(v6 + 8 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v4 );
  }
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    v1,
    v4);
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    v1,
    v7);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 24);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 23);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 22);
  *((_DWORD *)this + 41) = -1073741823;
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite((DataPersistence::CDataPersistence *)((char *)this + 32));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this);
}
