/*
 * XREFs of CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_a26d87c5bec86ab17bade1aa63613316___ @ 0x1801E8474
 * Callers:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801E8498 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_a26d87c5bec86ab17bade1aa63613316___(
        const CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_a26d87c5bec86ab17bade1aa63613316> *plambda,
        LPVOID *key,
        PERSISTED_APPLICATION_DATA_FLAGS *value)
{
  CoTaskMemFree(*key);
  return 1LL;
}
