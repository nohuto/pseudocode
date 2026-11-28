/*
 * XREFs of ??_GCMarshalByValue@@MAEPAXI@Z @ 0x69BD1470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMarshalByValue *__thiscall CMarshalByValue::`scalar deleting destructor'(CMarshalByValue *this, char a2)
{
  *(_DWORD *)this = &CMarshalByValue::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
