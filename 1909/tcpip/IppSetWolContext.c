/*
 * XREFs of IppSetWolContext @ 0x1C00C00E0
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C00BFCB0 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C00BFF2C (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppTraceWolContext @ 0x1C0187318 (IppTraceWolContext.c)
 */

__int64 __fastcall IppSetWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  _QWORD *v4; // rsi
  char v6; // r13
  __int64 v7; // r15
  char *v9; // r12
  size_t v10; // rbx
  unsigned int v11; // eax
  int v12; // ebx
  _DWORD *v13; // rsi
  __int64 v14; // r12
  int v15; // esi
  bool v16; // zf
  size_t Size; // [rsp+28h] [rbp-81h]
  _QWORD *v21; // [rsp+38h] [rbp-71h]
  char *v22; // [rsp+40h] [rbp-69h]
  _QWORD v23[7]; // [rsp+48h] [rbp-61h] BYREF
  _DWORD v24[14]; // [rsp+80h] [rbp-29h] BYREF

  v4 = *(_QWORD **)(a1 + 8);
  v6 = a3;
  v7 = a1;
  v21 = v4;
  v9 = *(char **)(*v4 + 40LL);
  v22 = v9;
  v10 = *(unsigned __int16 *)(*((_QWORD *)v9 + 2) + 6LL);
  memset(v23, 0, sizeof(v23));
  memset(v24, 0, sizeof(v24));
  Size = v10;
  memmove(v24, (const void *)(a2 + 20), (unsigned int)v10);
  v11 = *(_DWORD *)(a2 + 68);
  v12 = 0;
  if ( v11 )
  {
    v13 = &v24[4];
    v14 = v11;
    do
    {
      memmove(v13, (char *)v13 + a2 - (_QWORD)&v24[4] + 36, Size);
      v13 += 4;
      --v14;
    }
    while ( v14 );
    v6 = a3;
    v7 = a1;
    v4 = v21;
    v9 = v22;
  }
  LOBYTE(v24[12]) = v6 & 1 | v24[12] & 0xFA | (4 * (a4 & 1));
  v23[2] = v4[13];
  v23[5] = v24;
  HIDWORD(v23[3]) = 3;
  LODWORD(v23[6]) = 56;
  v15 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v4[14] + 24LL) + 16LL))(v23);
  if ( v15 >= 0 )
  {
    *(_BYTE *)(a2 + 76) ^= (*(_BYTE *)(a2 + 76) ^ (LOBYTE(v24[12]) >> 1)) & 1;
    v16 = (*(_BYTE *)(a2 + 76) & 1) == 0;
    *(_DWORD *)(a2 + 16) = v24[13];
    if ( !v16 )
    {
      LOBYTE(v12) = v9 != Ipv4Global;
      *(_DWORD *)(a2 + 72) = v12 + 1;
    }
  }
  if ( (byte_1C020ACB8 & 8) != 0 )
    IppTraceWolContext(*(_QWORD *)(v7 + 8), a2, 2LL, (unsigned int)v15, a3, Size, a1);
  return (unsigned int)v15;
}
