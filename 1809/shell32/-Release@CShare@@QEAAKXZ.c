/*
 * XREFs of ?Release@CShare@@QEAAKXZ @ 0x18046D7F8
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x18046CF50 (--$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z.c)
 *     ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x18046D0A0 (--_ECMtPtRemote@@EEAAPEAXI@Z.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x18046D828 (-Release@GFAGVICALL@@QEAAXXZ.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x18046DD5C (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 * Callees:
 *     ??_GCShare@@AEAAPEAXI@Z @ 0x18046D108 (--_GCShare@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CShare::Release(CShare *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v1 && this )
    CShare::`scalar deleting destructor'((HLOCAL *)this);
  return v1;
}
