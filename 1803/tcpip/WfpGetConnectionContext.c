/*
 * XREFs of WfpGetConnectionContext @ 0x1C011D8D0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C007851C (WfpCheckForTupleStateOnIcmpError.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C0119134 (GetTupleKey.c)
 *     IsICMPError @ 0x1C0119EA0 (IsICMPError.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C011DDB8 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0135410 (WfpAleGetTupleStateEntry.c)
 */

char __fastcall WfpGetConnectionContext(
        __int64 *a1,
        int a2,
        __int16 a3,
        ULONG_PTR a4,
        unsigned __int16 a5,
        __int16 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        int a10,
        char a11,
        unsigned int a12,
        __int64 *a13,
        _DWORD *a14,
        _DWORD *a15,
        _DWORD *a16,
        _BYTE *a17)
{
  _BYTE *v18; // rdx
  _DWORD *v20; // r8
  __int64 v22; // r10
  __int64 v23; // rax
  BOOL v24; // r9d
  ULONG_PTR v26; // [rsp+88h] [rbp-90h]
  char Buf1[40]; // [rsp+A0h] [rbp-78h] BYREF

  v18 = a17;
  v20 = a16;
  v22 = (__int64)a7;
  LOBYTE(v23) = (_BYTE)a14;
  v26 = a4;
  if ( a2 != 6 )
    goto LABEL_4;
  v23 = *a1;
  if ( *a1 )
  {
    LODWORD(v23) = *(_DWORD *)(v23 + 32);
    if ( (v23 & 0x10) == 0 )
      return v23;
LABEL_4:
    *a16 = 0;
    if ( !a11 )
    {
      v23 = *a1;
      if ( *a1 )
      {
        LODWORD(v23) = *(_DWORD *)(v23 + 32);
        if ( (v23 & 0x10) != 0 && (*(_DWORD *)(a8 + 136) & 0x100000) != 0 )
          *a15 = 1;
      }
    }
    if ( a3 == 2 && a2 == 1 || a3 == 23 && a2 == 58 )
    {
      v24 = 0;
      if ( !a11 )
        v24 = a9 == 0;
      LODWORD(v23) = IsICMPError(a3, a9, a8, v24, (__int64)a16);
      if ( (_DWORD)v23 )
      {
        if ( a11 )
          WfpCheckForTupleStateOnIcmpError(a3, a8);
        LOBYTE(v23) = (_BYTE)a14;
        *a15 = 1;
        *a14 = 1;
        return v23;
      }
      v20 = a16;
      a4 = v26;
      v22 = (__int64)a7;
      v18 = a17;
    }
    if ( *a1 )
      LOBYTE(v23) = WfpAleMatchStatefulEndpoint(*a1, a3, a2, a4, a5, v22, a6, (__int64)v20, a10, a11, a12, v18, a13);
    else
      *a15 = 1;
    return v23;
  }
  if ( a11 )
  {
    GetTupleKey(a3, **(_DWORD ***)(a4 + 16), a7, 6, a5, a6, 0, Buf1);
    LOBYTE(v23) = WfpAleGetTupleStateEntry(Buf1);
  }
  return v23;
}
