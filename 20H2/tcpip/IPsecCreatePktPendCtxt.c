/*
 * XREFs of IPsecCreatePktPendCtxt @ 0x1C023BF9C
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x1C0239844 (IPSecCreateCleartextPendCtxt.c)
 *     IPsecHandleSALookupFailure @ 0x1C023C2C4 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCreatePktPendCtxt(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  _OWORD *v8; // r8
  _OWORD *v10; // [rsp+48h] [rbp+20h] BYREF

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
    *v10 = 0LL;
    v8[1] = 0LL;
    if ( a2 )
    {
      *((_DWORD *)v8 + 4) = 1;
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
