/*
 * XREFs of AleDuplicateDeactivateNotifyContext @ 0x1C015CE00
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     InetInspectReferenceEndpoint @ 0x1C01335E0 (InetInspectReferenceEndpoint.c)
 */

__int64 __fastcall AleDuplicateDeactivateNotifyContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rax
  _OWORD *v6; // rdi
  _OWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( *(_BYTE *)a1 )
  {
    v8 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v6 = v8;
    goto LABEL_5;
  }
  v5 = WfpPoolAllocNonPaged(0x20uLL, 0x636E6441u, &v8);
  v2 = v5;
  if ( !v5 )
  {
    v6 = v8;
    *v8 = *(_OWORD *)a1;
    v6[1] = *(_OWORD *)(a1 + 16);
    *((_DWORD *)v6 + 1) = 1;
    *(_BYTE *)v6 = 1;
    InetInspectReferenceEndpoint(*((volatile signed __int32 **)v6 + 2), *((_DWORD *)v6 + 6));
LABEL_5:
    *a2 = v6;
  }
  return v2;
}
