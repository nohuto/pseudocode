/*
 * XREFs of IppClearWolContext @ 0x1C0159E64
 * Callers:
 *     IppAddWolForAddress @ 0x1C0159B6C (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C015BEFC (IppRemoveWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppTraceWolContext @ 0x1C015C6E8 (IppTraceWolContext.c)
 *     WPP_SF_Ds_IPV4_D @ 0x1C015D2F4 (WPP_SF_Ds_IPV4_D_ea_1C015D2F4.c)
 *     WPP_SF_Ds_IPV6_D @ 0x1C015D450 (WPP_SF_Ds_IPV6_D_ea_1C015D450.c)
 */

__int64 __fastcall IppClearWolContext(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  size_t v5; // rdi
  char v6; // cl
  unsigned int v7; // eax
  _DWORD *v8; // rsi
  __int64 v9; // r12
  __int64 v10; // rax
  int v11; // edi
  int v12; // r8d
  __int64 result; // rax
  _QWORD v14[7]; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v15[14]; // [rsp+78h] [rbp-21h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v15, 0, sizeof(v15));
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v6 = 2 * (*(_BYTE *)(a2 + 76) & 1 | (2 * (*(_BYTE *)(a2 + 76) & 2)));
  v15[13] = *(_DWORD *)(a2 + 16);
  LOBYTE(v15[12]) = v6;
  if ( (int *)v4 == &Ipv6Global )
    memmove(v15, (const void *)(a2 + 20), (unsigned int)v5);
  v7 = *(_DWORD *)(a2 + 68);
  if ( v7 )
  {
    v8 = &v15[4];
    v9 = v7;
    do
    {
      memmove(v8, (char *)v8 + a2 - (_QWORD)&v15[4] + 36, v5);
      v8 += 4;
      --v9;
    }
    while ( v9 );
  }
  v14[2] = *(_QWORD *)(a1 + 104);
  v14[5] = v15;
  v10 = *(_QWORD *)(a1 + 112);
  HIDWORD(v14[3]) = 4;
  LODWORD(v14[6]) = 56;
  v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 24) + 16LL))(v14);
  if ( v11 < 0 )
  {
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Ds_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14,
          v12,
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(v4 + 8),
          a2 + 36,
          v11);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Ds_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        v12,
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(v4 + 8),
        a2 + 36,
        v11);
    }
  }
  result = (unsigned int)dword_1C01E9F18;
  if ( (dword_1C01E9F18 & 0x10) != 0 )
    result = IppTraceWolContext(a1, a2, 3LL, (unsigned int)v11);
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
