/*
 * XREFs of ?Release@CTopViewDescription@@UEAAKXZ @ 0x1800B32C0
 * Callers:
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x1800B31EC (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     ?Release@CTopViewDescription@@W7EAAKXZ @ 0x18011A8D0 (-Release@CTopViewDescription@@W7EAAKXZ.c)
 *     ?Release@CTopViewDescription@@WBA@EAAKXZ @ 0x18011A8E0 (-Release@CTopViewDescription@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x1801E7E38 (--_GCTopViewDescription@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewDescription::Release(CTopViewDescription *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
    CTopViewDescription::`scalar deleting destructor'(this, a2);
  return v2;
}
