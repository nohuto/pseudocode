/*
 * XREFs of EQoSpCreateQoSFlow @ 0x1C0175720
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AE840 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C01754BC (EQoSUpdateQoSProfile.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     EQoSCreateQoSFlow2 @ 0x1C01746A8 (EQoSCreateQoSFlow2.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C0174A1C (EQoSUpdateQoSFlow2.c)
 *     WPP_SF_Iqd @ 0x1C01759E0 (WPP_SF_Iqd_ea_1C01759E0.c)
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // si
  char v7; // al
  __int64 v8; // rax
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  int v11; // eax
  unsigned __int8 v12; // al
  int v13; // eax
  _DWORD *v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  PDEVICE_OBJECT v17; // rcx
  __int64 v18; // rdx
  __int64 v20; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v21[18]; // [rsp+40h] [rbp-69h] BYREF

  v20 = a4;
  memset(v21, 0, 0x88uLL);
  v6 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  v7 = *(_BYTE *)(a3 + 40);
  LODWORD(v21[3]) = 1;
  if ( a2 )
  {
    if ( v7 )
      goto LABEL_3;
LABEL_7:
    v6 = 1;
    goto LABEL_8;
  }
  if ( v7 )
    goto LABEL_7;
LABEL_3:
  v8 = *(_QWORD *)(a3 + 64);
  v9 = *(_QWORD *)(a3 + 72);
  if ( v8 != -1 )
  {
    v21[0] = *(_QWORD *)(a3 + 64);
    goto LABEL_11;
  }
  if ( v9 != -1 )
  {
    v8 = *(_QWORD *)(a3 + 72);
    v21[0] = v8;
LABEL_11:
    v21[1] = v8;
    if ( v9 != -1 )
      v8 = v9;
    v21[2] = v8;
LABEL_14:
    v10 = &v21[10];
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
      goto LABEL_19;
    goto LABEL_15;
  }
LABEL_8:
  memset(v21, 255, 24);
  if ( !v6 )
    goto LABEL_14;
LABEL_15:
  v21[10] = 0xC00000FA1LL;
  if ( v6 )
    v11 = 0;
  else
    v11 = *(unsigned __int8 *)(a3 + 41);
  LODWORD(v21[11]) = v11;
  v10 = (_DWORD *)&v21[11] + 1;
  if ( v6 )
  {
LABEL_25:
    v21[9] = &v21[10];
    LODWORD(v21[8]) = (_DWORD)v10 - (unsigned int)&v21[10];
    goto LABEL_26;
  }
LABEL_19:
  v12 = *(_BYTE *)(a3 + 42);
  if ( v12 != 0xFF )
  {
    v10[2] = v12;
    *v10 = 4002;
    v10[1] = 12;
    v10 += 3;
  }
  v13 = *(_DWORD *)(a3 + 48);
  if ( v13 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *v10 = 5002;
    v10[1] = 12;
    v10[2] = v13;
    v14 = v10 + 3;
    *v14 = 5003;
    v14[1] = 16;
    *((_QWORD *)v14 + 1) = a2;
    v10 = v14 + 4;
  }
  if ( v10 > (_DWORD *)&v21[10] )
    goto LABEL_25;
LABEL_26:
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  if ( v20 )
  {
    v15 = EQoSUpdateQoSFlow2();
    if ( v15 < 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v18 = 10LL;
LABEL_37:
      WPP_SF_Iqd(*((_QWORD *)v17 + 3), v18, v16, a2, a3, v15);
      return 0LL;
    }
  }
  else
  {
    v15 = EQoSCreateQoSFlow2(&v20, (__int64)v21, LODWORD(v21[8]) + 80LL);
    if ( v15 < 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v18 = 11LL;
      goto LABEL_37;
    }
  }
  return v20;
}
