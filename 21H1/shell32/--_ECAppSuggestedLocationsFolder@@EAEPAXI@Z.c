/*
 * XREFs of ??_ECAppSuggestedLocationsFolder@@EAEPAXI@Z @ 0x698F6920
 * Callers:
 *     ??_ECAppSuggestedLocationsFolder@@GCA@AEPAXI@Z @ 0x699AF290 (--_ECAppSuggestedLocationsFolder@@GCA@AEPAXI@Z.c)
 *     ??_ECAppSuggestedLocationsFolder@@GCI@AEPAXI@Z @ 0x699AF2A0 (--_ECAppSuggestedLocationsFolder@@GCI@AEPAXI@Z.c)
 * Callees:
 *     ??1CAppSuggestedLocationsFolder@@EAE@XZ @ 0x698F6944 (--1CAppSuggestedLocationsFolder@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAppSuggestedLocationsFolder *__thiscall CAppSuggestedLocationsFolder::`vector deleting destructor'(
        CAppSuggestedLocationsFolder *this,
        char a2)
{
  CAppSuggestedLocationsFolder::~CAppSuggestedLocationsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3C);
  return this;
}
