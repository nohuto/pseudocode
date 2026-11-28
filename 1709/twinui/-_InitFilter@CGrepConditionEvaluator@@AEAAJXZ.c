/*
 * XREFs of ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x18035283C
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180349D90 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::_InitFilter(CGrepConditionEvaluator *this)
{
  __int64 result; // rax
  IShellItem *psi; // rcx
  IFilter **p_pFilter; // rbx
  unsigned int sfgaofAttr; // [rsp+40h] [rbp+8h] BYREF

  result = ((__int64 (__fastcall *)(IShellItem *, __int64, unsigned int *))this->_psi->GetAttributes)(
             this->_psi,
             541065216LL,
             &sfgaofAttr);
  if ( (int)result >= 0 )
  {
    if ( sfgaofAttr == 0x20000000 )
      return 1LL;
    psi = this->_psi;
    p_pFilter = &this->_pFilter;
    if ( psi->BindToHandler(psi, 0LL, &BHID_Filter, &GUID_89bcb740_6119_101a_bcb7_00dd010655af, (void **)p_pFilter) < 0 )
      return 1LL;
    else
      return ((__int64 (__fastcall *)(IFilter *, __int64, _QWORD))(*p_pFilter)->Init)(*p_pFilter, 95LL, 0LL);
  }
  return result;
}
