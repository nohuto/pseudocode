/*
 * XREFs of ?Reset@CHomeGroupEnumeratorBase@@UEAAJXZ @ 0x1802D0C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ @ 0x1802D1388 (-_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupEnumeratorBase::Reset(CHomeGroupEnumeratorBase *this)
{
  __int64 result; // rax

  result = CHomeGroupEnumeratorBase::_EnsureEnumerator(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4));
  return result;
}
