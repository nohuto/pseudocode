/*
 * XREFs of ??1CMRUEnumHandlers@@QAE@XZ @ 0x69A6D8E4
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     ??0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z @ 0x69AB704D (--0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z.c)
 * Callees:
 *     _FreeMRUList@4 @ 0x698F5367 (_FreeMRUList@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMRUEnumHandlers::~CMRUEnumHandlers(void **this)
{
  if ( *this )
    FreeMRUList(*this);
}
