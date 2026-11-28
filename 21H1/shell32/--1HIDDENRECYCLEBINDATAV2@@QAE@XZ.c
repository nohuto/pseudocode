/*
 * XREFs of ??1HIDDENRECYCLEBINDATAV2@@QAE@XZ @ 0x69AF1FE4
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 */

void __thiscall HIDDENRECYCLEBINDATAV2::~HIDDENRECYCLEBINDATAV2(LPVOID *this)
{
  UnInitDeletedItem(this + 2);
}
