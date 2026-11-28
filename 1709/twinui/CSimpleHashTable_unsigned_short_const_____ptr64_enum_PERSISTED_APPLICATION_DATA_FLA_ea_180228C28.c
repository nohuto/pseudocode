/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_9e8af83c5a6b124d05de9baeedd871eb___ @ 0x180228C28
 * Callers:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x180228C40 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_9e8af83c5a6b124d05de9baeedd871eb___(
        const CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_9e8af83c5a6b124d05de9baeedd871eb> *plambda,
        LPVOID *key,
        PERSISTED_APPLICATION_DATA_FLAGS *value)
{
  CoTaskMemFree(*key);
  return 1LL;
}
