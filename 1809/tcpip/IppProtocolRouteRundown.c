/*
 * XREFs of IppProtocolRouteRundown @ 0x1C017C308
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00D37E0 (McGenControlCallbackV2.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C009A6F4 (IppGetNextCompartment.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C017AF54 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqqbr2qqbr5qqqxxxq @ 0x1C017DF64 (McTemplateK0qqqbr2qqbr5qqqxxxq.c)
 */

volatile signed __int32 *__fastcall IppProtocolRouteRundown(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rsi
  int i; // edx
  volatile signed __int32 v4; // r12d
  int v5; // r13d
  __int64 v6; // rbx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v8; // rdi
  int v9; // [rsp+30h] [rbp-E8h]
  int v10; // [rsp+48h] [rbp-D0h]
  KIRQL v11[4]; // [rsp+98h] [rbp-80h] BYREF
  int v12; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v13; // [rsp+A0h] [rbp-78h] BYREF
  int v14; // [rsp+A4h] [rbp-74h] BYREF
  int v15; // [rsp+A8h] [rbp-70h] BYREF
  unsigned int v16; // [rsp+ACh] [rbp-6Ch] BYREF
  __int64 v17; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-60h]
  _QWORD v19[3]; // [rsp+C0h] [rbp-58h] BYREF
  _BYTE v20[128]; // [rsp+D8h] [rbp-40h] BYREF
  _BYTE v21[128]; // [rsp+158h] [rbp+40h] BYREF

  v1 = 0LL;
  v18 = a1;
  v14 = 0;
  v15 = 0;
  v13 = 0;
  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  for ( i = 0; ; i = v4 )
  {
    result = IppGetNextCompartment(a1, i, 0LL);
    v8 = result;
    if ( !result )
      break;
    v4 = *result;
    v12 = 1;
    memset(v19, 0, sizeof(v19));
    RtlAcquireScalableReadLock((PKSPIN_LOCK)result + 24, &v16, v11);
    do
    {
      LOWORD(v9) = v1;
      v5 = PtEnumOverTable(*((_QWORD *)v8 + 64), 0LL, 0LL, v19, v1, v9, &v12, &v17, v10);
      if ( v12 == (_DWORD)v1 )
        break;
      v6 = v17;
      if ( v17 )
      {
        do
        {
          v1 = *(_QWORD *)(v6 + 8) - 8LL;
          if ( PtGetData(v6) == v1 )
            v1 = 0LL;
          IppGetAddressesFromRoute(v6, &v15, (__int64)v21, &v13, (__int64)v20, &v14);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 8) != 0 )
            McTemplateK0qqqbr2qqbr5qqqxxxq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_DWORD *)(v6 + 104),
              *(_DWORD *)(v6 + 100),
              *(_DWORD *)(*(_QWORD *)(v6 + 48) + 8LL),
              v4,
              v15,
              (__int64)v21,
              v14,
              v13,
              (__int64)v20,
              *(_DWORD *)(v6 + 108),
              *(_DWORD *)(v6 + 116),
              *(_DWORD *)(v6 + 40),
              v2 - *(_BYTE *)(v6 + 96),
              *(_DWORD *)(v6 + 100),
              *(_DWORD *)(v6 + 104),
              *(_DWORD *)(v6 + 28));
          v6 = v1;
        }
        while ( v1 );
      }
    }
    while ( v5 != -1073741197 );
    RtlReleaseScalableReadLock((__int64)(v8 + 48), v16, v11[0]);
    IppDereferenceCompartment((PVOID)v8);
    a1 = v18;
  }
  return result;
}
