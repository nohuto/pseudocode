/*
 * XREFs of IppInspectInjectRawSend @ 0x1C0181750
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppInitializeSessionState @ 0x1C00ADD40 (IppInitializeSessionState.c)
 *     IppFindCompartmentById @ 0x1C00B5094 (IppFindCompartmentById.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppUninitializeSessionState @ 0x1C0184578 (IppUninitializeSessionState.c)
 */

__int64 __fastcall IppInspectInjectRawSend(int a1, int a2, __int64 a3, _BYTE *a4, __int64 a5, char a6)
{
  bool v10; // bl
  char *v11; // r14
  __int64 v12; // rcx
  volatile signed __int32 *CompartmentById; // rsi
  _BYTE *v15; // rax
  _QWORD v16[28]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[128]; // [rsp+110h] [rbp+10h] BYREF

  memset(v16, 0, 0xD8uLL);
  memset(v17, 0, sizeof(v17));
  v10 = 1;
  if ( a4 )
    v10 = (a4[44] & 1) == 0;
  v11 = Ipv4Global;
  if ( a1 )
    v11 = Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v11, a2);
  if ( CompartmentById )
  {
    if ( v10 )
    {
      IppInitializeSessionState((__int64)v17);
      v17[44] |= 1u;
    }
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    v15 = v17;
    v16[0] = a5;
    if ( !v10 )
      v15 = a4;
    v16[21] = CompartmentById;
    v16[3] = v15;
    LOWORD(v16[6]) = -1;
    IppSendDatagramsCommon(v12, 32 * (a6 & 1), (__int64)v11, a3, v16);
    if ( v10 )
      IppUninitializeSessionState(v17);
    return IppDereferenceCompartment((PVOID)CompartmentById);
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a5, 0LL);
  }
}
