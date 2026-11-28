/*
 * XREFs of sub_1802457A0 @ 0x1802457A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802457A0(
        __int64 a1,
        __int64 a2,
        void (__fastcall ***a3)(_QWORD, const IID *, __int64),
        unsigned __int16 *a4)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( a3 )
  {
    sub_1800444F8((__int64 *)(a1 + 16));
    (**a3)(a3, &stru_1805F47A8, a1 + 16);
  }
  if ( a4 )
    sub_1800B6BDC((volatile __int64 *)(a1 + 24), a4);
  if ( !*(_QWORD *)(a1 + 16) || !*(_QWORD *)(a1 + 24) )
    return (unsigned int)-2147467259;
  return v4;
}
