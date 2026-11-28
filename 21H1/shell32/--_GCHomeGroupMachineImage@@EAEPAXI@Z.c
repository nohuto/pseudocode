/*
 * XREFs of ??_GCHomeGroupMachineImage@@EAEPAXI@Z @ 0x69C619D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupMachineImage@@EAE@XZ @ 0x69C61856 (--1CHomeGroupMachineImage@@EAE@XZ.c)
 */

CHomeGroupMachineImage *__thiscall CHomeGroupMachineImage::`scalar deleting destructor'(
        CHomeGroupMachineImage *this,
        char a2)
{
  CHomeGroupMachineImage::~CHomeGroupMachineImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
