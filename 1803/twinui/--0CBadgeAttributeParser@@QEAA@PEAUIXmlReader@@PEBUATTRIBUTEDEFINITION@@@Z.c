/*
 * XREFs of ??0CBadgeAttributeParser@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@@Z @ 0x18021B6D4
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x18021ACA4 (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

CBadgeAttributeParser *__fastcall CBadgeAttributeParser::CBadgeAttributeParser(
        CBadgeAttributeParser *this,
        struct IXmlReader *a2,
        const struct ATTRIBUTEDEFINITION *a3)
{
  CBadgeAttributeParser *result; // rax

  *(_QWORD *)this = &CBadgeAttributeParser::`vftable';
  *((_QWORD *)this + 1) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IXmlReader *))a2->lpVtbl->AddRef)(a2);
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 2) = &CBadgeAttributeParser::badgeAttributes;
  *((_QWORD *)this + 5) = &off_180442920;
  *(_QWORD *)this = &CBadgeAttributeParser::`vftable';
  result = this;
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 9) = 3;
  return result;
}
