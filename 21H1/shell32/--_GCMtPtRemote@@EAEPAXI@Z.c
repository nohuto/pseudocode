/*
 * XREFs of ??_GCMtPtRemote@@EAEPAXI@Z @ 0x69C51E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CShare@@QAEKXZ @ 0x69C52405 (-Release@CShare@@QAEKXZ.c)
 */

CMtPtRemote *__thiscall CMtPtRemote::`scalar deleting destructor'(CMtPtRemote *this, char a2)
{
  CShare *v3; // ecx
  int v4; // eax

  v3 = (CShare *)*((_DWORD *)this + 139);
  *(_DWORD *)this = &CMtPtRemote::`vftable';
  if ( v3 )
    CShare::Release(v3);
  v4 = Global_WindowsStorage_Untyped_MountPoint();
  --*(_DWORD *)(v4 + 900);
  *(_DWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
