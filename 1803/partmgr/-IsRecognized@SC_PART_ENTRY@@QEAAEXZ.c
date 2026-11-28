/*
 * XREFs of ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000EB50
 * Callers:
 *     ?IsService@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000EC24 (-IsService@SC_PART_ENTRY@@QEAAEXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1C0007844 (-IsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

char __fastcall SC_PART_ENTRY::IsRecognized(const struct _GUID *this)
{
  char v1; // r9
  const struct _GUID *v2; // rcx
  const struct _GUID *v3; // rcx
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // rcx
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // rcx
  __int64 v9; // rdx

  v1 = 0;
  if ( this->Data1 )
  {
    if ( this->Data1 == 1
      && (IsEqualGUID(this + 2, &PARTITION_BSP_GUID)
       || IsEqualGUID(v2, &PARTITION_DPP_GUID)
       || IsEqualGUID(v3, &PARTITION_BASIC_DATA_GUID)
       || IsEqualGUID(v4, &PARTITION_MAIN_OS_GUID)
       || IsEqualGUID(v5, &PARTITION_MSFT_RECOVERY_GUID)
       || IsEqualGUID(v6, &PARTITION_OS_DATA_GUID)
       || IsEqualGUID(v7, &PARTITION_PRE_INSTALLED_GUID)
       || IsEqualGUID(v8, &PARTITION_WINDOWS_SYSTEM_GUID)) )
    {
      return 1;
    }
  }
  else
  {
    LOBYTE(this) = this[2].Data1;
    if ( (unsigned __int8)this <= 0x2Du )
    {
      v9 = 0x3F80000058D2LL;
      if ( _bittest64(&v9, (unsigned __int64)this) )
        return 1;
    }
    if ( (_BYTE)this == 0xEF )
      return 1;
  }
  return v1;
}
