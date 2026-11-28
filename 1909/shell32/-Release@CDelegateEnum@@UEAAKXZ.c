/*
 * XREFs of ?Release@CDelegateEnum@@UEAAKXZ @ 0x180463200
 * Callers:
 *     ?s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z @ 0x1804643A4 (-s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCDelegateEnum@@AEAAPEAXI@Z @ 0x180460210 (--_GCDelegateEnum@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CDelegateEnum::Release(CDelegateEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CDelegateEnum::`scalar deleting destructor'(this);
  return v1;
}
