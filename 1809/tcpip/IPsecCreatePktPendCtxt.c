/*
 * XREFs of IPsecCreatePktPendCtxt @ 0x1C02395A0
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x1C0236ED0 (IPSecCreateCleartextPendCtxt.c)
 *     IPsecHandleSALookupFailure @ 0x1C023989C (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCreatePktPendCtxt(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  _DWORD *v8; // rbx
  void *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x20uLL, 0x70617049u, &v10);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecCreatePktPendCtxt");
  }
  else
  {
    v8 = v10;
    memset(v10, 0, 0x20uLL);
    if ( a2 )
    {
      v8[4] = 1;
      *((_QWORD *)v8 + 3) = a2;
    }
    else
    {
      *((_QWORD *)v8 + 3) = a1;
    }
    *a3 = v8;
  }
  return v7;
}
