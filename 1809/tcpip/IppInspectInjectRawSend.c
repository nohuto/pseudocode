/*
 * XREFs of IppInspectInjectRawSend @ 0x1C017FCB0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppInitializeSessionState @ 0x1C00BEA70 (IppInitializeSessionState.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppUninitializeSessionState @ 0x1C0182A60 (IppUninitializeSessionState.c)
 */

__int64 __fastcall IppInspectInjectRawSend(int a1, int a2, __int64 a3, _BYTE *a4, __int64 a5, char a6)
{
  bool v9; // bl
  char *v10; // r14
  __int64 v11; // rcx
  volatile signed __int32 *CompartmentById; // rsi
  _BYTE *v14; // rax
  _QWORD v16[28]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[44]; // [rsp+120h] [rbp+20h] BYREF
  char v18; // [rsp+14Ch] [rbp+4Ch]

  memset(v16, 0, 0xD8uLL);
  v9 = 1;
  if ( a4 )
    v9 = (a4[44] & 1) == 0;
  v10 = Ipv4Global;
  if ( a1 )
    v10 = Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v10, a2);
  if ( CompartmentById )
  {
    if ( v9 )
    {
      IppInitializeSessionState((__int64)v17);
      v18 |= 1u;
    }
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    v14 = v17;
    if ( !v9 )
      v14 = a4;
    v16[0] = a5;
    v16[3] = v14;
    v16[21] = CompartmentById;
    LOWORD(v16[6]) = -1;
    IppSendDatagramsCommon(v11, (32 * a6) & 0x20, (__int64)v10, a3, v16);
    if ( v9 )
      IppUninitializeSessionState(v17);
    return IppDereferenceCompartment((PVOID)CompartmentById);
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a5, 0LL);
  }
}
