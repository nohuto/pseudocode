/*
 * XREFs of UQoSUpdatePolicyInternal @ 0x1C0172598
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C016CDA4 (EQoSDispatchIoctl.c)
 *     UQoSUpdatePolicy @ 0x1C0172580 (UQoSUpdatePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C016F0BC (EQoSUpdateActiveStoreNetPolicy.c)
 *     UQoSpParseDescriptor @ 0x1C01727D8 (UQoSpParseDescriptor.c)
 *     WPP_SF_dZqSD @ 0x1C0173D5C (WPP_SF_dZqSD.c)
 */

__int64 __fastcall UQoSUpdatePolicyInternal(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  int v9; // edx
  int active; // edi
  int v11; // r8d
  size_t v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  int v18[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h]
  __int64 v20[6]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v21[7]; // [rsp+A0h] [rbp-60h] BYREF

  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  *(_QWORD *)v15 = 0LL;
  v16 = 0LL;
  memset(v21, 0, 0x6CuLL);
  memset(v20, 0, sizeof(v20));
  v8 = 0LL;
  active = UQoSpParseDescriptor(a3, a4, (int)v18, (int)v15, (__int64)&v17, (__int64)&v14, v21, (__int64)v20);
  if ( active >= 0 )
  {
    LODWORD(v13) = v14;
    active = EQoSUpdateActiveStoreNetPolicy(
               a2,
               (__int64)v18,
               a1,
               (void *)v17,
               v13,
               (unsigned __int16 *)((unsigned __int64)v15 & -(__int64)(v16 != 0)),
               v21,
               (__int64)v20);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    if ( !a2 )
      v8 = a3 + *(_QWORD *)(a3 + 16);
    WPP_SF_dZqSD(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v11, active, a1 + 40, a2, v8, a4);
  }
  return (unsigned int)active;
}
