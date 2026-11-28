/*
 * XREFs of ??_GCFolderWithCapabilitiesBase@@MAEPAXI@Z @ 0x69B68400
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFolderWithCapabilitiesBase *__thiscall CFolderWithCapabilitiesBase::`scalar deleting destructor'(
        CFolderWithCapabilitiesBase *this,
        char a2)
{
  *(_DWORD *)this = &CFolderWithCapabilitiesBase::`vftable';
  SafeRelease<ICapabilities>((int *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
