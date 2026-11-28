/*
 * XREFs of ?RuntimeClassInitialize@CApplicationDataCollection@DataPersistence@@QEAAJPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x180229B2C
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@$$QEAPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x180228FBC (--$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV-$CStringHa.c)
 * Callees:
 *     CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___ @ 0x18022907C (CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLA_ea_18022907C.c)
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::RuntimeClassInitialize(
        DataPersistence::CApplicationDataCollection *this,
        CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *phtApplicationData)
{
  int v3; // edx
  __int64 v4; // rbx
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rax
  DataPersistence::CApplicationDataCollection::RuntimeClassInitialize::__l2::<lambda_566a5675442251a4593ca1b5ae59a662> plambda; // [rsp+30h] [rbp+8h] BYREF

  plambda.__this = this;
  v3 = 1;
  if ( phtApplicationData->_stringMap._rgBuckets )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= phtApplicationData->_stringMap._cBuckets )
        break;
      rgBuckets = phtApplicationData->_stringMap._rgBuckets;
      if ( rgBuckets[v4]._state == OCCUPIED )
        v3 = CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___(
               &plambda,
               (wchar_t **)&rgBuckets[v4]._key,
               &rgBuckets[v4]._value);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return 0LL;
}
