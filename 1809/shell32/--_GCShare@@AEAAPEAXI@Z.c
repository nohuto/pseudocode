/*
 * XREFs of ??_GCShare@@AEAAPEAXI@Z @ 0x18046D108
 * Callers:
 *     ?Release@CShare@@QEAAKXZ @ 0x18046D7F8 (-Release@CShare@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z @ 0x18046E304 (-_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z.c)
 */

HLOCAL *__fastcall CShare::`scalar deleting destructor'(HLOCAL *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  CMtPtRemote::_RemoveShareFromHDPA((const struct CShare *)this);
  LocalFree(this[20]);
  LocalFree(this[21]);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(v3 + 1468);
  CZeroInitNew::operator delete(this);
  return this;
}
