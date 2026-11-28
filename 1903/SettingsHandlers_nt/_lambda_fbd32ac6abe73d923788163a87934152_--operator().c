/*
 * XREFs of _lambda_fbd32ac6abe73d923788163a87934152_::operator() @ 0x18008F170
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4d091ae500119ec33d23b1afad1bb89___ @ 0x18008E2D0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4.c)
 *     _lambda_eab55bf7d127647b14ab7165e762e975_::operator() @ 0x18008F244 (_lambda_eab55bf7d127647b14ab7165e762e975_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_fbd32ac6abe73d923788163a87934152_::operator()(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edi
  __int64 result; // rax

  v5 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 32LL)
                                                                              + 128LL))(
             *(_QWORD *)(**(_QWORD **)a1 + 32LL),
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             **(_QWORD **)(a1 + 24));
  if ( (int)result >= 0 )
    *a3 = v5 + ***(_DWORD ***)(a1 + 24);
  return result;
}
