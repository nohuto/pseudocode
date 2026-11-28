/*
 * XREFs of IppInspectInjectRawSend @ 0x1C0153AD0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInitializeSessionState @ 0x1C01568E8 (IppInitializeSessionState.c)
 *     IppUninitializeSessionState @ 0x1C015717C (IppUninitializeSessionState.c)
 */

__int64 __fastcall IppInspectInjectRawSend(int a1, unsigned int a2, __int64 a3, _BYTE *a4, __int64 a5, char a6)
{
  __int64 v9; // r8
  bool v10; // bl
  int *v11; // r14
  __int64 v12; // rcx
  void *CompartmentById; // rsi
  _BYTE *v15; // rax
  _QWORD v17[28]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[44]; // [rsp+120h] [rbp+20h] BYREF
  char v19; // [rsp+14Ch] [rbp+4Ch]

  memset(v17, 0, 0xD8uLL);
  v10 = 1;
  if ( a4 )
    v10 = (a4[44] & 1) == 0;
  v11 = &Ipv4Global;
  if ( a1 )
    v11 = &Ipv6Global;
  CompartmentById = (void *)IppFindCompartmentById((__int64)v11, a2, v9);
  if ( CompartmentById )
  {
    if ( v10 )
    {
      IppInitializeSessionState(v18);
      v19 |= 1u;
    }
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    v15 = v18;
    if ( !v10 )
      v15 = a4;
    v17[0] = a5;
    v17[3] = v15;
    v17[21] = CompartmentById;
    LOWORD(v17[6]) = -1;
    IppSendDatagramsCommon(v12, (32 * a6) & 0x20, (__int64)v11, a3, v17);
    if ( v10 )
      IppUninitializeSessionState(v18);
    return IppDereferenceCompartment(CompartmentById);
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a5, 0LL);
  }
}
