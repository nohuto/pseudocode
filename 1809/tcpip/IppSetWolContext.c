/*
 * XREFs of IppSetWolContext @ 0x1C00D7A38
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C00D762C (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C00D7890 (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppTraceWolContext @ 0x1C0185C38 (IppTraceWolContext.c)
 *     WPP_SF_Ds_IPV4_D @ 0x1C01866A4 (WPP_SF_Ds_IPV4_D_ea_1C01866A4.c)
 *     WPP_SF_Ds_IPV6_D @ 0x1C0186800 (WPP_SF_Ds_IPV6_D_ea_1C0186800.c)
 */

__int64 __fastcall IppSetWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r12
  __int64 v5; // rdi
  __int64 v6; // r13
  char *v8; // r14
  size_t v9; // rbx
  unsigned int v10; // eax
  int v11; // esi
  _DWORD *v12; // rbx
  __int64 v13; // r12
  __int64 v14; // rdi
  int v15; // ebx
  int v16; // r8d
  bool v17; // zf
  size_t Size; // [rsp+48h] [rbp-81h]
  __int64 v23; // [rsp+60h] [rbp-69h]
  _QWORD v24[7]; // [rsp+68h] [rbp-61h] BYREF
  _DWORD v25[14]; // [rsp+A0h] [rbp-29h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  v6 = a1;
  v23 = v4;
  v8 = *(char **)(*(_QWORD *)v4 + 40LL);
  v9 = *(unsigned __int16 *)(*((_QWORD *)v8 + 2) + 6LL);
  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  Size = v9;
  memmove(v25, (const void *)(v5 + 20), (unsigned int)v9);
  v10 = *(_DWORD *)(v5 + 68);
  v11 = 0;
  if ( v10 )
  {
    v12 = &v25[4];
    v13 = v5 - (_QWORD)&v25[4];
    v14 = v10;
    do
    {
      memmove(v12, (char *)v12 + v13 + 36, Size);
      v12 += 4;
      --v14;
    }
    while ( v14 );
    v5 = a2;
    v6 = a1;
    v4 = v23;
  }
  LOBYTE(v25[12]) = a3 & 1 | v25[12] & 0xFA | (4 * (a4 & 1));
  v24[2] = *(_QWORD *)(v4 + 104);
  v24[5] = v25;
  HIDWORD(v24[3]) = 3;
  LODWORD(v24[6]) = 56;
  v15 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 112) + 24LL) + 16LL))(v24);
  if ( v15 < 0 )
  {
    if ( v8 == Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Ds_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16,
          v16,
          *(_DWORD *)(v4 + 8),
          *((_QWORD *)v8 + 1),
          **(_QWORD **)(v6 + 16),
          v15);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Ds_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        v16,
        *(_DWORD *)(v4 + 8),
        *((_QWORD *)v8 + 1),
        **(_QWORD **)(v6 + 16),
        v15);
    }
  }
  else
  {
    *(_BYTE *)(v5 + 76) ^= (*(_BYTE *)(v5 + 76) ^ (LOBYTE(v25[12]) >> 1)) & 1;
    v17 = (*(_BYTE *)(v5 + 76) & 1) == 0;
    *(_DWORD *)(v5 + 16) = v25[13];
    if ( !v17 )
    {
      LOBYTE(v11) = v8 != Ipv4Global;
      *(_DWORD *)(v5 + 72) = v11 + 1;
    }
  }
  if ( (byte_1C0206F38 & 8) != 0 )
    IppTraceWolContext(*(_QWORD *)(v6 + 8), v5, 2LL, (unsigned int)v15);
  return (unsigned int)v15;
}
