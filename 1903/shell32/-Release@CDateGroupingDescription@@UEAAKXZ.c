/*
 * XREFs of ?Release@CDateGroupingDescription@@UEAAKXZ @ 0x18021BA90
 * Callers:
 *     ?Release@CDateGroupingDescription@@W7EAAKXZ @ 0x18011AEC0 (-Release@CDateGroupingDescription@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAPEAX@Z @ 0x18021D0E0 (-s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAP.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDateGroupingDescription::Release(CDateGroupingDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CDateGroupingDescription::`vftable'{for `IDateGroupingDescription'};
    *((_QWORD *)this + 1) = &CDateGroupingDescription::`vftable'{for `IPersistStream'};
    operator delete(this);
  }
  return v1;
}
