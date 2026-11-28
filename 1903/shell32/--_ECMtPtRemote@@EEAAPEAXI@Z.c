/*
 * XREFs of ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x18046F060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x18046F7C8 (-Release@CShare@@QEAAKXZ.c)
 */

CMtPtRemote *__fastcall CMtPtRemote::`vector deleting destructor'(CMtPtRemote *this, char a2)
{
  CShare *v4; // rcx
  __int64 v5; // rax

  *(_QWORD *)this = &CMtPtRemote::`vftable';
  v4 = (CShare *)*((_QWORD *)this + 72);
  if ( v4 )
    CShare::Release(v4);
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  --*(_DWORD *)(v5 + 1460);
  *(_QWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
