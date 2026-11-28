/*
 * XREFs of ?Release@CTLTStore@@UEAAKXZ @ 0x18026B850
 * Callers:
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180269E20 (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x18026CF10 (-s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCTLTStore@@AEAAPEAXI@Z @ 0x180269E68 (--_GCTLTStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CTLTStore::Release(CTLTStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CTLTStore::`scalar deleting destructor'(this);
  return v1;
}
