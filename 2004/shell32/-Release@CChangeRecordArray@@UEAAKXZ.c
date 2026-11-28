/*
 * XREFs of ?Release@CChangeRecordArray@@UEAAKXZ @ 0x18045D410
 * Callers:
 *     ?CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B414 (-CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x18045AC90 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRecordArray::Release(CChangeRecordArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CChangeRecordArray::`vector deleting destructor'(this, 1);
  return v1;
}
