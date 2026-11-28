/*
 * XREFs of WfpAlepReauthorizeOrReclassifyPort @ 0x1C0086318
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x1C0040B58 (InetInspectSocketPropertyValue.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0085F90 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0165A90 (WfpAlepAuthorizePortCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000C240 (WfpAlepAuthorizeOrClassifyPort.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C0165D9C (WfpAlepAuthorizePortUpdateEndpoint.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyPort(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        KSPIN_LOCK a3,
        __int16 a4,
        __int64 a5,
        char a6)
{
  unsigned __int16 v10; // bx
  unsigned __int16 *v11; // r14
  unsigned int **v12; // rax
  __int64 v13; // rax
  char v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // r11d
  int v18; // r10d
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // ecx
  __int64 *v23; // rax
  volatile signed __int32 *v24; // rax
  __int64 v25; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-29h]
  _DWORD v28[10]; // [rsp+B8h] [rbp-21h] BYREF

  v26 = 0LL;
  v27 = 0LL;
  LOBYTE(v25) = 0;
  memset(v28, 0, sizeof(v28));
  if ( a2 == 2 )
  {
    v10 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
    {
      v11 = (unsigned __int16 *)&unk_1C01CD6A0;
      if ( a3 )
      {
        v12 = *(unsigned int ***)(a3 + 16);
        LODWORD(v26) = 3;
        LODWORD(v27) = _byteswap_ulong(**v12);
LABEL_5:
        v13 = *(_QWORD *)(a3 + 8);
        v14 = *(_BYTE *)(a3 + 24);
        v15 = *(_QWORD *)(v13 + 40);
        v16 = *(_QWORD *)(v13 + 16);
        v17 = *(_DWORD *)(v15 + 24);
        v18 = *(_DWORD *)(v15 + 20);
LABEL_9:
        v28[0] = 4097;
        if ( a5 )
          v19 = *(_QWORD *)(a5 + 232);
        else
          v19 = 0LL;
        v20 = WfpAlepAuthorizeOrClassifyPort(
                SpinLock,
                v10,
                *((_WORD *)SpinLock + 20),
                v11,
                a3,
                &v26,
                a4,
                v14,
                v16,
                v18,
                v17,
                a5,
                a6 == 0,
                a6,
                0,
                0,
                v19,
                &v25,
                v28);
        v21 = v20;
        if ( (_BYTE)v25 )
        {
          return 259;
        }
        else if ( v20 < 0 && a5 )
        {
          v24 = *(volatile signed __int32 **)(a5 + 56);
          if ( v24 )
            _InterlockedIncrement(v24);
        }
        return v21;
      }
      goto LABEL_8;
    }
  }
  else
  {
    v10 = 38;
    if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
    {
      v11 = (unsigned __int16 *)&unk_1C01CD6C6;
      if ( a3 )
      {
        v23 = *(__int64 **)(a3 + 16);
        LODWORD(v26) = 11;
        v27 = *v23;
        goto LABEL_5;
      }
LABEL_8:
      v14 = 0;
      LOBYTE(v16) = 0;
      v18 = 0;
      v17 = 0;
      goto LABEL_9;
    }
  }
  if ( a5 )
    WfpAlepAuthorizePortUpdateEndpoint(a5);
  return 0LL;
}
