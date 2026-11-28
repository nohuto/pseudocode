/*
 * XREFs of WfpGetConnectionContext @ 0x1C01535F0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0010CB0 (WfpAleMatchStatefulEndpoint.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C0150B80 (GetTupleKey.c)
 *     IsICMPError @ 0x1C01510D8 (IsICMPError.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C01532B4 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0153C48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0168CE4 (WfpAleGetTupleStateEntry.c)
 */

char __fastcall WfpGetConnectionContext(
        __int64 *a1,
        int a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        _DWORD *a7,
        char a8,
        __int64 a9,
        __int64 a10,
        int a11,
        char a12,
        unsigned int a13,
        __int64 *a14,
        _DWORD *a15,
        _DWORD *a16,
        _DWORD *a17,
        _BYTE *a18)
{
  _BYTE *v19; // rdx
  _DWORD *v21; // r8
  __int64 v23; // r10
  __int64 v24; // rax
  BOOL v25; // r9d
  __int64 v27; // [rsp+88h] [rbp-90h]
  char Buf1[40]; // [rsp+A0h] [rbp-78h] BYREF

  v19 = a18;
  v21 = a17;
  v23 = (__int64)a7;
  LOBYTE(v24) = (_BYTE)a15;
  v27 = a4;
  if ( a2 != 6 )
    goto LABEL_4;
  v24 = *a1;
  if ( *a1 )
  {
    LODWORD(v24) = *(_DWORD *)(v24 + 32);
    if ( (v24 & 0x10) == 0 )
      return v24;
LABEL_4:
    *a17 = 0;
    if ( !a12 )
    {
      v24 = *a1;
      if ( *a1 )
      {
        LODWORD(v24) = *(_DWORD *)(v24 + 32);
        if ( (v24 & 0x10) != 0 && (*(_DWORD *)(a9 + 136) & 0x100000) != 0 )
          *a16 = 1;
      }
    }
    if ( a3 == 2 && a2 == 1 || a3 == 23 && a2 == 58 )
    {
      v25 = 0;
      if ( !a12 )
        v25 = a10 == 0;
      LODWORD(v24) = IsICMPError(a3, a10, a9, v25, (__int64)a17);
      if ( (_DWORD)v24 )
      {
        if ( a12 )
          WfpCheckForTupleStateOnIcmpError(a3, a9);
        LOBYTE(v24) = (_BYTE)a15;
        *a16 = 1;
        *a15 = 1;
        return v24;
      }
      v21 = a17;
      a4 = v27;
      v23 = (__int64)a7;
      v19 = a18;
    }
    if ( *a1 )
      LOBYTE(v24) = WfpAleMatchStatefulEndpoint(*a1, a3, a2, a4, a5, v23, a6, a8, (__int64)v21, a11, a12, a13, v19, a14);
    else
      *a16 = 1;
    return v24;
  }
  if ( a12 )
  {
    GetTupleKey(a3, **(_DWORD ***)(a4 + 16), a7, 6, a5, a6, 0, Buf1);
    LOBYTE(v24) = WfpAleGetTupleStateEntry(Buf1);
  }
  return v24;
}
