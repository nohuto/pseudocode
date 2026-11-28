/*
 * XREFs of ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x1804DA320
 * Callers:
 *     CTypeAheadLocalMetadataProvider_CreateInstance @ 0x1804DA350 (CTypeAheadLocalMetadataProvider_CreateInstance.c)
 * Callees:
 *     ??_GCTypeAheadLocalMetadataProvider@@QEAAPEAXI@Z @ 0x1804DA124 (--_GCTypeAheadLocalMetadataProvider@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Release(CTypeAheadLocalMetadataProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CTypeAheadLocalMetadataProvider::`scalar deleting destructor'(this);
  return v1;
}
