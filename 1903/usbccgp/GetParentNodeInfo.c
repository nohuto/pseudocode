/*
 * XREFs of GetParentNodeInfo @ 0x1C002B3A8
 * Callers:
 *     USBC_QueryWmiDataBlock @ 0x1C002B510 (USBC_QueryWmiDataBlock.c)
 * Callees:
 *     UsbcGetTopologyAddress @ 0x1C0009380 (UsbcGetTopologyAddress.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

NTSTATUS __fastcall GetParentNodeInfo(__int64 a1, _DWORD *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // rbx
  size_t v6; // r14
  unsigned int v8; // ebp
  int v9; // edx
  NTSTATUS result; // eax
  unsigned int v11; // r9d
  __int128 v12; // xmm1
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  _OWORD v16[2]; // [rsp+20h] [rbp-58h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = a3;
  memset(v16, 0, sizeof(v16));
  v8 = 4 * *(_DWORD *)(v4 + 124) + 1198;
  if ( v8 <= (unsigned int)v6 )
  {
    memset(a2, 0, v6);
    a2[1] = v8;
    *a2 = 1431519822;
    a2[22] = 2;
    result = UsbcGetTopologyAddress(v4 + 8, v16);
    v9 = 0;
    if ( result < 0 )
    {
      *a4 = 0;
      return result;
    }
    v11 = 0;
    v12 = v16[1];
    *(_OWORD *)(a2 + 23) = v16[0];
    *(_OWORD *)(a2 + 27) = v12;
    *(_OWORD *)(a2 + 31) = *(_OWORD *)(v4 + 104);
    *((_WORD *)a2 + 70) = *(_WORD *)(v4 + 120);
    v13 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)((char *)a2 + 142) = *(_QWORD *)v13;
    *((_BYTE *)a2 + 150) = *(_BYTE *)(v13 + 8);
    *((_BYTE *)a2 + 151) = *(_BYTE *)(*(_QWORD *)(v4 + 64) + 5LL);
    for ( *((_BYTE *)a2 + 152) = *(_BYTE *)(v4 + 124); v11 < *(_DWORD *)(v4 + 124); ++v11 )
    {
      v14 = *(_QWORD *)(v4 + 1144) + 88LL * v11;
      BYTE1(a2[v11 + 38]) = *(_BYTE *)(v14 + 4);
      BYTE2(a2[v11 + 38]) = *(_BYTE *)(v14 + 5);
      HIBYTE(a2[v11 + 38]) = *(_BYTE *)(v14 + 6);
      v15 = *(_QWORD *)(v14 + 72);
      if ( v15 )
        LOBYTE(a2[v11 + 39]) = (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 304LL) & 0x17) != 0;
    }
  }
  else
  {
    v9 = -1073741789;
  }
  *a4 = v8;
  return v9;
}
