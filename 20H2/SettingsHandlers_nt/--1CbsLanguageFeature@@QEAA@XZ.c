/*
 * XREFs of ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800D0F84
 * Callers:
 *     _CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$2 @ 0x18024C678 (_CbsSession--CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLan_ea_18024C678.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CbsLanguageFeature::~CbsLanguageFeature(void **this)
{
  void *v2; // rcx

  if ( (unsigned __int64)this[4] >= 8 )
    operator delete(this[1]);
  this[4] = (void *)7;
  this[3] = 0LL;
  *((_WORD *)this + 4) = 0;
  v2 = *this;
  if ( *this )
  {
    *this = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
