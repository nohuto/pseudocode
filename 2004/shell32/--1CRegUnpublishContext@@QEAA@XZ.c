/*
 * XREFs of ??1CRegUnpublishContext@@QEAA@XZ @ 0x18038F1CC
 * Callers:
 *     _CWSDPublisher::_UnpublishAll_::_1_::dtor$0 @ 0x180398278 (_CWSDPublisher--_UnpublishAll_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegUnpublishContext::~CRegUnpublishContext(CRegUnpublishContext *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 2) = 0LL;
}
