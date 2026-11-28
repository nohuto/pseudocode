/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400695FC
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140013660 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140011CF8 (GetMaxDevicePasswordFailedAttempts.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140069E10 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetLockoutUserInfoFromAuthInfo @ 0x14006A338 (GetLockoutUserInfoFromAuthInfo.c)
 *     GetLockoutUserInfoFromToken @ 0x14006A5FC (GetLockoutUserInfoFromToken.c)
 *     ProcessLogonFailure @ 0x14006B350 (ProcessLogonFailure.c)
 *     ProcessLogonSuccess @ 0x14006B52C (ProcessLogonSuccess.c)
 */

__int64 __fastcall EASApplyLogonPolicy(
        void *a1,
        int a2,
        int a3,
        void *a4,
        unsigned int a5,
        int a6,
        struct CFveAutoPtr *a7,
        HANDLE TokenHandle,
        int *a9)
{
  unsigned __int16 *v9; // rdi
  int v10; // r15d
  unsigned __int16 *v12; // rbx
  unsigned int LockoutUserInfoFromToken; // eax
  __int64 v14; // rdx
  unsigned int v15; // r8d
  int v16; // r15d
  unsigned int v17; // esi
  unsigned int v18; // esi
  CSession *v19; // rcx
  unsigned __int16 v20; // dx
  int v21; // [rsp+60h] [rbp-91h] BYREF
  int v22; // [rsp+64h] [rbp-8Dh] BYREF
  unsigned __int16 *v23; // [rsp+68h] [rbp-89h] BYREF
  unsigned __int16 *v24; // [rsp+70h] [rbp-81h] BYREF
  int v25; // [rsp+78h] [rbp-79h]
  int v26; // [rsp+7Ch] [rbp-75h]
  void *v27; // [rsp+80h] [rbp-71h]
  _BYTE v28[80]; // [rsp+90h] [rbp-61h] BYREF

  v9 = 0LL;
  v10 = (int)a1;
  *a9 = 0;
  v27 = a4;
  v25 = a3;
  v26 = a2;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 || a6 == -1073741043 )
  {
    memset_0(v28, 0, 0x44uLL);
    v22 = 0;
    v12 = 0LL;
    v24 = 0LL;
    v21 = 0;
    v23 = 0LL;
    if ( TokenHandle )
    {
      v16 = 1;
      LockoutUserInfoFromToken = GetLockoutUserInfoFromToken(TokenHandle, v28);
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v24);
      LockoutUserInfoFromToken = GetLockoutUserInfoFromAuthInfo(
                                   v10,
                                   v26,
                                   v25,
                                   (_DWORD)v27,
                                   a5,
                                   (__int64)&v22,
                                   (__int64)&v21);
      v16 = v22;
      v12 = v24;
      v9 = v23;
    }
    v17 = LockoutUserInfoFromToken;
    if ( LockoutUserInfoFromToken )
      goto LABEL_22;
    if ( !v16 )
      goto LABEL_21;
    v18 = v21;
    if ( !v21 && !(unsigned int)GetMaxDevicePasswordFailedAttempts(v28, v14, v15) )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids);
      }
      goto LABEL_21;
    }
    if ( a6 < 0 )
    {
      v17 = ProcessLogonFailure(a7, v28, v12, v9, v18, (unsigned int)a9);
      if ( v17 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_22;
        }
        v20 = 60;
LABEL_34:
        WPP_SF_D(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids, v17);
        goto LABEL_22;
      }
    }
    else
    {
      v17 = ProcessLogonSuccess(a7, v28, v18);
      if ( v17 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_22;
        }
        v20 = 59;
        goto LABEL_34;
      }
    }
LABEL_21:
    v17 = 0;
LABEL_22:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v24);
    return v17;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids, a6);
  }
  return 0LL;
}
