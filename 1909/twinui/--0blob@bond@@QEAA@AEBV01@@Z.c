/*
 * XREFs of ??0blob@bond@@QEAA@AEBV01@@Z @ 0x18028D1B4
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18028C38C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     <none>
 */

bond::blob *__fastcall bond::blob::blob(bond::blob *this, const struct bond::blob *a2)
{
  __int64 v2; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  v2 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 1) = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  return this;
}
