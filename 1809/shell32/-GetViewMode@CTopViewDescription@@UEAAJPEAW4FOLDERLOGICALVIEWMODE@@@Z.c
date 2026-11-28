/*
 * XREFs of ?GetViewMode@CTopViewDescription@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x1801E5EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetViewMode(RTL_SRWLOCK *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  RTL_SRWLOCK *v2; // rsi
  enum FOLDERLOGICALVIEWMODE Ptr_high; // r8d
  unsigned int v6; // ebx

  v2 = this + 4;
  AcquireSRWLockShared(this + 4);
  Ptr_high = HIDWORD(this[144].Ptr);
  v6 = 0;
  *a2 = Ptr_high;
  if ( Ptr_high == FLVM_UNSPECIFIED )
    v6 = -2147467259;
  ReleaseSRWLockShared(v2);
  return v6;
}
