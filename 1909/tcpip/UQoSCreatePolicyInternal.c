/*
 * XREFs of UQoSCreatePolicyInternal @ 0x1C0171BC0
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C016CDA4 (EQoSDispatchIoctl.c)
 *     UQoSCreatePolicy @ 0x1C0171B90 (UQoSCreatePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C016DC90 (EQoSCreateActiveStoreNetPolicy.c)
 *     UQoSpParseDescriptor @ 0x1C01727D8 (UQoSpParseDescriptor.c)
 *     WPP_SF_dZZDDq @ 0x1C0173A2C (WPP_SF_dZZDDq.c)
 */

__int64 __fastcall UQoSCreatePolicyInternal(__int64 a1, int a2, char a3, int a4, int a5, _QWORD *a6)
{
  char v10; // di
  char v11; // si
  int active; // ebx
  int v13; // r8d
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h]
  int v19[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22[7]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v23[112]; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  memset(v23, 0, 0x6CuLL);
  memset(v22, 0, 0x30uLL);
  v10 = 0;
  v16 = 0LL;
  v11 = a3 & 1;
  active = UQoSpParseDescriptor(a4, a5, (int)v17, (int)v19, (__int64)&v21, (__int64)&v15, v23, (__int64)v22);
  if ( active >= 0 )
  {
    if ( !v11 || v18 )
    {
      v13 = 0;
      if ( !v11 )
        v13 = a2;
      active = EQoSCreateActiveStoreNetPolicy(
                 (unsigned __int64)v17 & -(__int64)(v18 != 0),
                 a1,
                 v13,
                 (void *)v21,
                 v15,
                 (_QWORD *)((unsigned __int64)v19 & -(__int64)(v20 != 0)),
                 (__int64)v23,
                 (__int64)v22,
                 &v16);
      if ( active >= 0 && a6 )
      {
        v10 = v16;
        *a6 = v16;
      }
      else
      {
        v10 = v16;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_5ceebab31780378b57563945e82f2085_Traceguids);
      }
      active = -1073741811;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZDDq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a1 + 40,
      (unsigned __int64)v17 & -(__int64)(v18 != 0),
      active,
      a1 + 40,
      (unsigned __int64)v17 & -(__int64)(v18 != 0),
      v11,
      a5,
      v10);
  }
  return (unsigned int)active;
}
