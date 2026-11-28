/*
 * XREFs of ??_GCBurnAudioCDExtension@@EAEPAXI@Z @ 0x69A27FC0
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@UAGKXZ @ 0x69A2AE10 (-Release@CBurnAudioCDExtension@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBurnAudioCDExtension@@EAE@XZ @ 0x69A27ED7 (--1CBurnAudioCDExtension@@EAE@XZ.c)
 */

CBurnAudioCDExtension *__thiscall CBurnAudioCDExtension::`scalar deleting destructor'(
        CBurnAudioCDExtension *this,
        char a2)
{
  CBurnAudioCDExtension::~CBurnAudioCDExtension(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
