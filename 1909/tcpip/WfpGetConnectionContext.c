/*
 * XREFs of WfpGetConnectionContext @ 0x1C015499C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0028190 (WfpAleMatchStatefulEndpoint.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0064994 (WfpCheckForTupleStateOnIcmpError.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     GetTupleKey @ 0x1C0152170 (GetTupleKey.c)
 *     IsICMPError @ 0x1C01526D8 (IsICMPError.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0154F48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C016A35C (WfpAleGetTupleStateEntry.c)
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
  __int64 v22; // rax
  _DWORD *v23; // r8
  BOOL v24; // r9d
  char Buf1[40]; // [rsp+A0h] [rbp-78h] BYREF

  LOBYTE(v22) = (unsigned __int8)memset(Buf1, 0, sizeof(Buf1));
  if ( a2 != 6 )
    goto LABEL_4;
  v22 = *a1;
  if ( *a1 )
  {
    LODWORD(v22) = *(_DWORD *)(v22 + 32);
    if ( (v22 & 0x10) == 0 )
      return v22;
LABEL_4:
    v23 = a17;
    *a17 = 0;
    if ( !a12 )
    {
      v22 = *a1;
      if ( *a1 )
      {
        LODWORD(v22) = *(_DWORD *)(v22 + 32);
        if ( (v22 & 0x10) != 0 && (*(_DWORD *)(a9 + 136) & 0x100000) != 0 )
          *a16 = 1;
      }
    }
    if ( a3 == 2 && a2 == 1 || a3 == 23 && a2 == 58 )
    {
      v24 = 0;
      if ( !a12 )
        v24 = a10 == 0;
      LODWORD(v22) = IsICMPError(a3, a10, a9, v24, (__int64)a17);
      if ( (_DWORD)v22 )
      {
        if ( a12 )
          WfpCheckForTupleStateOnIcmpError(a3, a9, (__int64)a1, (__int64)a14);
        LOBYTE(v22) = (_BYTE)a15;
        *a16 = 1;
        *a15 = 1;
        return v22;
      }
      v23 = a17;
    }
    if ( *a1 )
      LOBYTE(v22) = WfpAleMatchStatefulEndpoint(*a1, a3, a2, a4, a5, (__int64)a7, a6, a8, v23, a11, a12, a13, a18, a14);
    else
      *a16 = 1;
    return v22;
  }
  if ( a12 )
  {
    GetTupleKey(a3, **(_DWORD ***)(a4 + 16), a7, 6, a5, a6, 0, Buf1);
    LOBYTE(v22) = WfpAleGetTupleStateEntry(Buf1);
  }
  return v22;
}
