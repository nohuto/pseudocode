/*
 * XREFs of WfpAlepReauthorizeOrReclassifyPort @ 0x1C01645AC
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x1C00420F4 (InetInspectSocketPropertyValue.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0163C60 (WfpAlepAuthorizePortCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C004EAA0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C0163F6C (WfpAlepAuthorizePortUpdateEndpoint.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyPort(
        KSPIN_LOCK *a1,
        __int16 a2,
        KSPIN_LOCK a3,
        __int16 a4,
        __int64 a5,
        char a6)
{
  int v6; // r12d
  unsigned __int16 v8; // r13
  unsigned int **v9; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // rcx
  __int64 v15; // r14
  int v16; // r15d
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // ecx
  volatile signed __int32 *v20; // rax
  char v21; // [rsp+A0h] [rbp-49h] BYREF
  __int16 v22; // [rsp+A2h] [rbp-47h]
  __int128 v23; // [rsp+A8h] [rbp-41h] BYREF
  unsigned __int16 *v24; // [rsp+B8h] [rbp-31h]
  PKSPIN_LOCK SpinLock; // [rsp+C0h] [rbp-29h]
  _DWORD v26[10]; // [rsp+C8h] [rbp-21h] BYREF

  v6 = 0;
  v22 = a4;
  SpinLock = a1;
  v21 = 0;
  if ( a2 == 2 )
  {
    v8 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
    {
      v24 = (unsigned __int16 *)&unk_1C01C99C0;
      if ( a3 )
      {
        v9 = *(unsigned int ***)(a3 + 16);
        LODWORD(v23) = 3;
        DWORD2(v23) = _byteswap_ulong(**v9);
LABEL_12:
        v12 = *(_QWORD *)(a3 + 8);
        v13 = *(_BYTE *)(a3 + 24);
        v14 = *(_QWORD *)(v12 + 40);
        v15 = *(_QWORD *)(v12 + 16);
        v16 = *(_DWORD *)(v14 + 20);
        v6 = *(_DWORD *)(v14 + 24);
LABEL_15:
        memset(v26, 0, sizeof(v26));
        v26[0] = 4097;
        if ( a5 )
          v17 = *(_QWORD *)(a5 + 232);
        else
          v17 = 0LL;
        v18 = WfpAlepAuthorizeOrClassifyPort(
                SpinLock,
                v8,
                *((_WORD *)SpinLock + 20),
                v24,
                a3,
                &v23,
                v22,
                v13,
                v15,
                v16,
                v6,
                a5,
                a6 == 0,
                a6,
                0,
                0,
                v17,
                &v21,
                (__int64)v26);
        v19 = v18;
        if ( v21 )
        {
          return 259;
        }
        else if ( v18 < 0 && a5 )
        {
          v20 = *(volatile signed __int32 **)(a5 + 56);
          if ( v20 )
            _InterlockedIncrement(v20);
        }
        return v19;
      }
      DWORD2(v23) = 0;
      goto LABEL_14;
    }
  }
  else
  {
    v8 = 38;
    if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
    {
      v24 = (unsigned __int16 *)&unk_1C01C99E6;
      if ( a3 )
      {
        v11 = *(_QWORD **)(a3 + 16);
        LODWORD(v23) = 11;
        *((_QWORD *)&v23 + 1) = *v11;
        goto LABEL_12;
      }
      *((_QWORD *)&v23 + 1) = 0LL;
LABEL_14:
      v16 = 0;
      LODWORD(v23) = 0;
      LOBYTE(v15) = 0;
      v13 = 0;
      goto LABEL_15;
    }
  }
  if ( a5 )
    WfpAlepAuthorizePortUpdateEndpoint(a5);
  return 0LL;
}
