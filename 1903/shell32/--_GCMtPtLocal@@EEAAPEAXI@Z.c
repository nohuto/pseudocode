/*
 * XREFs of ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1800EBA10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800EBE04 (-Release@CVolume@@QEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CMtPtLocal *__fastcall CMtPtLocal::`scalar deleting destructor'(CMtPtLocal *this, char a2)
{
  CVolume *v4; // rcx
  __int64 v5; // rax

  *(_QWORD *)this = &CMtPtLocal::`vftable';
  v4 = (CVolume *)*((_QWORD *)this + 72);
  if ( v4 )
    CVolume::Release(v4);
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  --*(_DWORD *)(v5 + 1456);
  *(_QWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x258uLL);
  return this;
}
