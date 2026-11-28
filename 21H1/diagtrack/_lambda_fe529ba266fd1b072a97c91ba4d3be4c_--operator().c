/*
 * XREFs of _lambda_fe529ba266fd1b072a97c91ba4d3be4c_::operator() @ 0x1801C05C4
 * Callers:
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801C77DC (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_fe529ba266fd1b072a97c91ba4d3be4c_::operator()(void ***a1)
{
  unsigned int v1; // edi
  unsigned __int64 v3; // rdx
  __int64 v4; // r8

  v1 = 0;
  v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 40;
  if ( v3 )
  {
    v4 = 0LL;
    do
    {
      operator delete(*((void **)*a1[1] + v4), (const struct std::nothrow_t *)v3);
      v4 = ++v1;
      v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 40;
    }
    while ( v1 < v3 );
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v3);
}
