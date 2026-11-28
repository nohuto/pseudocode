/*
 * XREFs of ??0OperationTileHeader@@QAE@XZ @ 0x69B1B6AA
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A673 (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

OperationTileHeader *__thiscall OperationTileHeader::OperationTileHeader(OperationTileHeader *this)
{
  DirectUI::Element::Element(this);
  *(_DWORD *)this = &OperationTileHeader::`vftable';
  `eh vector constructor iterator'(
    (char *)this + 156,
    8u,
    5u,
    (void (__thiscall *)(void *))OperationTileHeaderPart::OperationTileHeaderPart,
    (void (__thiscall *)(void *))OperationTileHeaderPart::~OperationTileHeaderPart);
  return this;
}
