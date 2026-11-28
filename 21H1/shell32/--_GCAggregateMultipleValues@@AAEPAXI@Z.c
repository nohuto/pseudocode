/*
 * XREFs of ??_GCAggregateMultipleValues@@AAEPAXI@Z @ 0x69B38A85
 * Callers:
 *     ?Release@CAggregateMultipleValues@@UAGKXZ @ 0x69B3A740 (-Release@CAggregateMultipleValues@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAggregateMultipleValues *__thiscall CAggregateMultipleValues::`scalar deleting destructor'(
        CAggregateMultipleValues *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CAggregateMultipleValues::`vftable';
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 3);
  SafeRelease<ICapabilities>((int *)this + 2);
  operator delete(this);
  return this;
}
