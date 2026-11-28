/*
 * XREFs of WfpVpnCalloutClassifyV6 @ 0x1C013C2B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpVpnHandleCalloutClassify @ 0x1C013C764 (WfpVpnHandleCalloutClassify.c)
 */

char __fastcall WfpVpnCalloutClassifyV6(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  _BYTE *v5; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  void *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = &retaddr;
  v8 = 0LL;
  if ( *(_WORD *)a1 == 54 )
  {
    v2 = *(_UNKNOWN ***)(a1 + 8);
    if ( *((_DWORD *)v2 + 20) )
    {
      LOBYTE(v2) = *((_BYTE *)v2 + 88);
      if ( (_BYTE)v2 == 6 || (_BYTE)v2 == 17 )
      {
        LODWORD(v2) = *(_DWORD *)a2;
        if ( (*(_DWORD *)a2 & 2) != 0 )
        {
          v2 = (_UNKNOWN **)WfpPoolAllocNonPaged(0x120uLL, 0x6E707641u, &v8);
          if ( !v2 )
          {
            v5 = v8;
            memset(v8, 0, 0x120uLL);
            v5[18] = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 88LL);
            *((_WORD *)v5 + 12) = 23;
            *((_WORD *)v5 + 76) = 23;
            *((_OWORD *)v5 + 2) = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL);
            *((_WORD *)v5 + 13) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 72LL), 8);
            *((_OWORD *)v5 + 10) = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL);
            *((_WORD *)v5 + 13) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 120LL), 8);
            v5[17] = 0;
            LODWORD(v2) = WfpVpnHandleCalloutClassify(*(_QWORD *)(a2 + 32), (__int64)&vpnFlowTriggerCountv6);
            if ( (int)v2 < 0 )
              LOBYTE(v2) = WfpPoolFree(&v8);
          }
        }
      }
    }
  }
  return (char)v2;
}
