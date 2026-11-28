/*
 * XREFs of ??_GCPCSettingsEnum@@UAEPAXI@Z @ 0x69AA76A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPCSettingsEnum@@UAE@XZ @ 0x69AA73DB (--1CPCSettingsEnum@@UAE@XZ.c)
 */

CPCSettingsEnum *__thiscall CPCSettingsEnum::`scalar deleting destructor'(CPCSettingsEnum *this, char a2)
{
  CPCSettingsEnum::~CPCSettingsEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
