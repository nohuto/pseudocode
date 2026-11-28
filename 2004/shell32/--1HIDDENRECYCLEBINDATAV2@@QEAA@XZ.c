/*
 * XREFs of ??1HIDDENRECYCLEBINDATAV2@@QEAA@XZ @ 0x18031EBC8
 * Callers:
 *     _CBitBucket::DataEntryToIDList_::_1_::dtor$0 @ 0x18031F6EC (_CBitBucket--DataEntryToIDList_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180213880 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall HIDDENRECYCLEBINDATAV2::~HIDDENRECYCLEBINDATAV2(LPVOID *this)
{
  UnInitDeletedItem(this + 1);
}
