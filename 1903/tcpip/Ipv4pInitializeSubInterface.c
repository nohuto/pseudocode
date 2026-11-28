/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1C00CBDE0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C00B902C (IppUpdateUnicastRoute.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C00CBF60 (Ipv4pUpdateDefaultGateway.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  __int64 *v1; // r15
  __int64 v3; // r13
  unsigned int i; // ebx
  unsigned int j; // edi
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // [rsp+78h] [rbp-9h]
  __int64 v11; // [rsp+80h] [rbp-1h]
  __int64 v12; // [rsp+88h] [rbp+7h]
  _BYTE v13[32]; // [rsp+90h] [rbp+Fh] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v3 = *(_QWORD *)(*v1 + 40);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL) >= 0 )
  {
    for ( i = 0; i < v10; ++i )
    {
      memset(v13, 0, sizeof(v13));
      v7 = (_QWORD *)(v11 + 24LL * i);
      if ( *v7 == v1[2] && v7[1] == *(_QWORD *)(a1 + 16) )
      {
        memset(v13, 255, sizeof(v13));
        if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 11LL, v7, 24, v13, 32, 0LL, 0, 0LL, 0) >= 0 )
          IppSetAllNeighborParametersHelper(a1, v11 + 16 + 24LL * i, v13, 2LL);
      }
    }
    NsiFreeTable(v11, 0LL, 0LL);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL) >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    for ( j = 0; j < v10; ++j )
    {
      v8 = 48LL * j;
      v9 = v8 + v12;
      if ( *(_BYTE *)(v8 + v12 + 8) )
      {
        if ( *(_QWORD *)(v9 + 24) == v1[2] && *(_QWORD *)(v9 + 32) == *(_QWORD *)(a1 + 16) )
        {
          memset(v13, 255, sizeof(v13));
          if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 16LL, v9, 48, v13, 32, 0LL, 0, 0LL, 0) >= 0 )
            IppUpdateUnicastRoute(
              2,
              v1,
              a1,
              v8 + v12 + 4,
              *(_BYTE *)(v8 + v12 + 8),
              v8 + v12 + 12,
              *(_BYTE *)(v8 + v12 + 16),
              0,
              (__int64)v13,
              v8 + v12 + 40);
        }
      }
    }
    NsiFreeTable(v12, 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
