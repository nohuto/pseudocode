/*
 * XREFs of IppClearWolContext @ 0x1C00BE5EC
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C00BDD70 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C00BDFEC (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppTraceWolContext @ 0x1C0187928 (IppTraceWolContext.c)
 */

__int64 __fastcall IppClearWolContext(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  size_t v5; // rsi
  char v6; // cl
  unsigned int v7; // eax
  _DWORD *v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 result; // rax
  _QWORD v12[7]; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v13[14]; // [rsp+58h] [rbp-11h] BYREF

  memset(v12, 0, sizeof(v12));
  memset(v13, 0, sizeof(v13));
  v4 = *(_QWORD *)(*a1 + 40LL);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v6 = 2 * (*(_BYTE *)(a2 + 76) & 1 | (2 * (*(_BYTE *)(a2 + 76) & 2)));
  v13[13] = *(_DWORD *)(a2 + 16);
  LOBYTE(v13[12]) = v6;
  if ( (char *)v4 == Ipv6Global )
    memmove(v13, (const void *)(a2 + 20), (unsigned int)v5);
  v7 = *(_DWORD *)(a2 + 68);
  if ( v7 )
  {
    v8 = &v13[4];
    v9 = v7;
    do
    {
      memmove(v8, (char *)v8 + a2 - (_QWORD)&v13[4] + 36, v5);
      v8 += 4;
      --v9;
    }
    while ( v9 );
  }
  v12[2] = a1[13];
  v12[5] = v13;
  v10 = a1[14];
  HIDWORD(v12[3]) = 4;
  LODWORD(v12[6]) = 56;
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 24) + 16LL))(v12);
  if ( (byte_1C020AC98 & 8) != 0 )
    result = IppTraceWolContext(a1, a2, 3LL, (unsigned int)result, v12[0], v12[1], v12[2]);
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
