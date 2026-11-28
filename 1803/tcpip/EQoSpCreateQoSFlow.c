/*
 * XREFs of EQoSpCreateQoSFlow @ 0x1C0141CF0
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C01417B8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C0141AB0 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSCreateQoSFlow2 @ 0x1C0140830 (EQoSCreateQoSFlow2.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C0140CC4 (EQoSUpdateQoSFlow2.c)
 *     WPP_SF_Iqd @ 0x1C0142058 (WPP_SF_Iqd_ea_1C0142058.c)
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // si
  char v7; // al
  __int64 v8; // rax
  __int64 v9; // rcx
  char *v10; // rcx
  int v11; // eax
  unsigned __int8 v12; // al
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  PDEVICE_OBJECT v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v20[18]; // [rsp+40h] [rbp-69h] BYREF

  v19 = a4;
  memset(v20, 0, 0x88uLL);
  v6 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  v7 = *(_BYTE *)(a3 + 40);
  LODWORD(v20[3]) = 1;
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
    v20[0] = *(_QWORD *)(a3 + 64);
    goto LABEL_11;
  }
  if ( v9 != -1 )
  {
    v8 = *(_QWORD *)(a3 + 72);
    v20[0] = v8;
LABEL_11:
    v20[1] = v8;
    if ( v9 != -1 )
      v8 = v9;
    v20[2] = v8;
LABEL_14:
    v10 = (char *)&v20[10];
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
      goto LABEL_19;
    goto LABEL_15;
  }
LABEL_8:
  memset(v20, 255, 24);
  if ( !v6 )
    goto LABEL_14;
LABEL_15:
  v20[10] = 0xC00000FA1LL;
  if ( v6 )
    v11 = 0;
  else
    v11 = *(unsigned __int8 *)(a3 + 41);
  LODWORD(v20[11]) = v11;
  v10 = (char *)&v20[11] + 4;
  if ( v6 )
  {
LABEL_25:
    v20[9] = &v20[10];
    LODWORD(v20[8]) = (_DWORD)v10 - (unsigned int)&v20[10];
    goto LABEL_26;
  }
LABEL_19:
  v12 = *(_BYTE *)(a3 + 42);
  if ( v12 != 0xFF )
  {
    *((_DWORD *)v10 + 2) = v12;
    *(_DWORD *)v10 = 4002;
    *((_DWORD *)v10 + 1) = 12;
    v10 += 12;
  }
  v13 = *(_DWORD *)(a3 + 48);
  if ( v13 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *(_DWORD *)v10 = 5002;
    *((_DWORD *)v10 + 1) = 12;
    *((_DWORD *)v10 + 2) = v13;
    *((_DWORD *)v10 + 3) = 5003;
    *((_DWORD *)v10 + 4) = 16;
    *(_QWORD *)(v10 + 20) = a2;
    v10 += 28;
  }
  if ( v10 > (char *)&v20[10] )
    goto LABEL_25;
LABEL_26:
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  if ( v19 )
  {
    v14 = EQoSUpdateQoSFlow2();
    if ( v14 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v17 = 10LL;
LABEL_32:
      WPP_SF_Iqd(*((_QWORD *)v16 + 3), v17, v15, a2, a3, v14);
      return 0LL;
    }
  }
  else
  {
    v14 = EQoSCreateQoSFlow2(&v19, (__int64)v20, LODWORD(v20[8]) + 80LL);
    if ( v14 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v17 = 11LL;
      goto LABEL_32;
    }
  }
  return v19;
}
