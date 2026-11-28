/*
 * XREFs of ??_GCShare@@AEAAPEAXI@Z @ 0x18046F0D0
 * Callers:
 *     ?Release@CShare@@QEAAKXZ @ 0x18046F7C8 (-Release@CShare@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z @ 0x1804702C4 (-_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z.c)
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
  operator delete(this);
  return this;
}
