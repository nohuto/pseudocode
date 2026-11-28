/*
 * XREFs of ??_GCMountPoint@@MAEPAXI@Z @ 0x69B55900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMountPoint *__thiscall CMountPoint::`scalar deleting destructor'(CMountPoint *this, char a2)
{
  *(_DWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
