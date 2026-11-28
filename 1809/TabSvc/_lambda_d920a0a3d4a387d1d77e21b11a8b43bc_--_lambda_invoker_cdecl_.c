/*
 * XREFs of _lambda_d920a0a3d4a387d1d77e21b11a8b43bc_::_lambda_invoker_cdecl_ @ 0x180002820
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180003A20 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?wil_details_RecordCachedUsage@@YAXIPEATwil_details_FeaturePropertyCache@@P6AXIIIPEBD@Z@Z @ 0x18000DA54 (-wil_details_RecordCachedUsage@@YAXIPEATwil_details_FeaturePropertyCache@@P6AXIIIPEBD@Z@Z.c)
 */

void __fastcall lambda_d920a0a3d4a387d1d77e21b11a8b43bc_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rbp
  void (*v5)(unsigned int, unsigned int, unsigned int, const char *); // r8
  union wil_details_FeaturePropertyCache **Ptr; // rbx
  unsigned __int64 v7; // rdi
  char *i; // rdi
  const char *v9; // [rsp+20h] [rbp-8h]

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 1;
    AcquireSRWLockExclusive(a2 + 1);
    Ptr = (union wil_details_FeaturePropertyCache **)a2[6].Ptr;
    v7 = (unsigned __int64)((char *)a2[7].Ptr - (char *)Ptr) >> 4;
    if ( v7 )
    {
      for ( i = (char *)&Ptr[2 * v7]; Ptr != (union wil_details_FeaturePropertyCache **)i; Ptr += 2 )
        wil_details_RecordCachedUsage(*(_DWORD *)Ptr, Ptr[1], v5);
      a2[7].Ptr = a2[6].Ptr;
      wil::details::WilApi_RecordFeatureUsage(0LL, 0xFEu, 0, 0, v9);
    }
    LOBYTE(a2[3].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
