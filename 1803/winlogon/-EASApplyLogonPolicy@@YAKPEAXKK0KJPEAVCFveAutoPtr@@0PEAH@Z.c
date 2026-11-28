/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140054CA0
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14001EFF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x1400554B0 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetLockoutUserInfoFromAuthInfo @ 0x1400559FC (GetLockoutUserInfoFromAuthInfo.c)
 *     GetLockoutUserInfoFromToken @ 0x140055CC0 (GetLockoutUserInfoFromToken.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x140055EF4 (GetMaxDevicePasswordFailedAttempts.c)
 *     ProcessLogonFailure @ 0x140056B24 (ProcessLogonFailure.c)
 *     ProcessLogonSuccess @ 0x140056D00 (ProcessLogonSuccess.c)
 */

__int64 __fastcall EASApplyLogonPolicy(
        void *a1,
        int a2,
        int a3,
        void *a4,
        unsigned int a5,
        int a6,
        struct CFveAutoPtr *a7,
        HANDLE hExistingToken,
        int *a9)
{
  unsigned __int16 *v9; // rdi
  int v10; // r15d
  unsigned __int16 *v12; // rbx
  unsigned int LockoutUserInfoFromToken; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // r15d
  unsigned int v18; // esi
  unsigned int v19; // esi
  CMachine *v20; // rcx
  unsigned __int16 v21; // dx
  int v22; // [rsp+60h] [rbp-91h] BYREF
  int v23; // [rsp+64h] [rbp-8Dh] BYREF
  unsigned __int16 *v24; // [rsp+68h] [rbp-89h] BYREF
  unsigned __int16 *v25; // [rsp+70h] [rbp-81h] BYREF
  int v26; // [rsp+78h] [rbp-79h]
  int v27; // [rsp+7Ch] [rbp-75h]
  void *v28; // [rsp+80h] [rbp-71h]
  _BYTE pSid[80]; // [rsp+90h] [rbp-61h] BYREF

  v9 = 0LL;
  v10 = (int)a1;
  *a9 = 0;
  v28 = a4;
  v26 = a3;
  v27 = a2;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 || a6 == -1073741043 )
  {
    memset_0(pSid, 0, 0x44uLL);
    v23 = 0;
    v12 = 0LL;
    v25 = 0LL;
    v22 = 0;
    v24 = 0LL;
    if ( hExistingToken )
    {
      v17 = 1;
      LockoutUserInfoFromToken = GetLockoutUserInfoFromToken(hExistingToken, pSid);
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v24);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v25);
      LockoutUserInfoFromToken = GetLockoutUserInfoFromAuthInfo(
                                   v10,
                                   v27,
                                   v26,
                                   (_DWORD)v28,
                                   a5,
                                   (__int64)&v23,
                                   (__int64)&v22);
      v17 = v23;
      v12 = v25;
      v9 = v24;
    }
    v18 = LockoutUserInfoFromToken;
    if ( LockoutUserInfoFromToken )
      goto LABEL_22;
    if ( !v17 )
      goto LABEL_21;
    v19 = v22;
    if ( !v22 && !(unsigned int)GetMaxDevicePasswordFailedAttempts(pSid, v14, v15, v16) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_7372e57b4a2033ea1e93d334433c9c08_Traceguids);
      }
      goto LABEL_21;
    }
    if ( a6 < 0 )
    {
      v18 = ProcessLogonFailure(a7, pSid, v12, v9, v19, (int)a9);
      if ( v18 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_22;
        }
        v21 = 60;
LABEL_34:
        WPP_SF_d(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_7372e57b4a2033ea1e93d334433c9c08_Traceguids, v18);
        goto LABEL_22;
      }
    }
    else
    {
      v18 = ProcessLogonSuccess(a7, pSid, v19);
      if ( v18 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_22;
        }
        v21 = 59;
        goto LABEL_34;
      }
    }
LABEL_21:
    v18 = 0;
LABEL_22:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v24);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v25);
    return v18;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_7372e57b4a2033ea1e93d334433c9c08_Traceguids, a6);
  }
  return 0LL;
}
