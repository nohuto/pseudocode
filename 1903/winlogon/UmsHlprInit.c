/*
 * XREFs of UmsHlprInit @ 0x14002E5A0
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 UmsHlprInit()
{
  ULONG v0; // ebx
  int v1; // eax
  unsigned int v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  CMachine *v16; // rcx
  __int64 v17; // rdx
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-38h] BYREF
  _SID_IDENTIFIER_AUTHORITY v20; // [rsp+68h] [rbp-30h] BYREF
  _SID_IDENTIFIER_AUTHORITY v21; // [rsp+70h] [rbp-28h] BYREF
  _SID_IDENTIFIER_AUTHORITY v22; // [rsp+78h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY v23; // [rsp+80h] [rbp-18h] BYREF

  *(_DWORD *)v21.Value = 0;
  *(_WORD *)&v21.Value[4] = 512;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)v22.Value = 0;
  *(_WORD *)&v22.Value[4] = 256;
  *(_DWORD *)v23.Value = 0;
  *(_WORD *)&v23.Value[4] = 768;
  *(_DWORD *)v20.Value = 0;
  *(_WORD *)&v20.Value[4] = 3840;
  v0 = 0;
  v1 = RtlAllocateAndInitializeSid(&v21, 1u, 0, 0, 0, 0, 0, 0, 0, 0, (PSID *)&g_pSidLocal);
  v2 = v1;
  if ( v1 < 0 )
  {
    v0 = RtlNtStatusToDosError(v1);
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = 10LL;
      goto LABEL_19;
    }
  }
  else
  {
    v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &g_pSidAdmin);
    v2 = v3;
    if ( v3 < 0 )
    {
      v0 = RtlNtStatusToDosError(v3);
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v17 = 11LL;
        goto LABEL_19;
      }
    }
    else
    {
      v4 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x223u, 0, 0, 0, 0, 0, 0, &g_pSidPowerUser);
      v2 = v4;
      if ( v4 < 0 )
      {
        v0 = RtlNtStatusToDosError(v4);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v17 = 12LL;
          goto LABEL_19;
        }
      }
      else
      {
        v5 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &g_pSidRestricted);
        v2 = v5;
        if ( v5 < 0 )
        {
          v0 = RtlNtStatusToDosError(v5);
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v17 = 13LL;
            goto LABEL_19;
          }
        }
        else
        {
          v6 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x13u, 0, 0, 0, 0, 0, 0, 0, &g_pSidLocalService);
          v2 = v6;
          if ( v6 < 0 )
          {
            v0 = RtlNtStatusToDosError(v6);
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v17 = 14LL;
              goto LABEL_19;
            }
          }
          else
          {
            v7 = RtlAllocateAndInitializeSid(&v22, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &g_pSidWorld);
            v2 = v7;
            if ( v7 < 0 )
            {
              v0 = RtlNtStatusToDosError(v7);
              v16 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v17 = 15LL;
                goto LABEL_19;
              }
            }
            else
            {
              v8 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &g_pSidSystem);
              v2 = v8;
              if ( v8 < 0 )
              {
                v0 = RtlNtStatusToDosError(v8);
                v16 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v17 = 16LL;
                  goto LABEL_19;
                }
              }
              else
              {
                v9 = RtlAllocateAndInitializeSid(&v23, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &g_pSidCreator);
                v2 = v9;
                if ( v9 < 0 )
                {
                  v0 = RtlNtStatusToDosError(v9);
                  v16 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v17 = 17LL;
                    goto LABEL_19;
                  }
                }
                else
                {
                  v10 = RtlAllocateAndInitializeSid(
                          &IdentifierAuthority,
                          1u,
                          4u,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          &g_pSidInteractive);
                  v2 = v10;
                  if ( v10 < 0 )
                  {
                    v0 = RtlNtStatusToDosError(v10);
                    v16 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v17 = 18LL;
                      goto LABEL_19;
                    }
                  }
                  else
                  {
                    v11 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 6u, 0, 0, 0, 0, 0, 0, 0, &g_pSidService);
                    v2 = v11;
                    if ( v11 < 0 )
                    {
                      v0 = RtlNtStatusToDosError(v11);
                      v16 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        v17 = 19LL;
                        goto LABEL_19;
                      }
                    }
                    else
                    {
                      v12 = RtlAllocateAndInitializeSid(
                              &IdentifierAuthority,
                              3u,
                              0x5Au,
                              0,
                              NtCurrentPeb()->SessionId,
                              0,
                              0,
                              0,
                              0,
                              0,
                              &g_pSidWindowManager);
                      v2 = v12;
                      if ( v12 < 0 )
                      {
                        v0 = RtlNtStatusToDosError(v12);
                        v16 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          v17 = 20LL;
                          goto LABEL_19;
                        }
                      }
                      else
                      {
                        v13 = RtlAllocateAndInitializeSid(
                                &IdentifierAuthority,
                                3u,
                                0x60u,
                                0,
                                NtCurrentPeb()->SessionId,
                                0,
                                0,
                                0,
                                0,
                                0,
                                &g_pSidFontDriverHost);
                        v2 = v13;
                        if ( v13 < 0 )
                        {
                          v0 = RtlNtStatusToDosError(v13);
                          v16 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                          {
                            v17 = 21LL;
                            goto LABEL_19;
                          }
                        }
                        else
                        {
                          v14 = RtlAllocateAndInitializeSid(&v20, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &g_pSidAnyPackage);
                          v2 = v14;
                          if ( v14 < 0 )
                          {
                            v0 = RtlNtStatusToDosError(v14);
                            v16 = WPP_GLOBAL_Control;
                            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                            {
                              v17 = 22LL;
                              goto LABEL_19;
                            }
                          }
                          else
                          {
                            v15 = RtlAllocateAndInitializeSid(
                                    &v20,
                                    2u,
                                    2u,
                                    2u,
                                    0,
                                    0,
                                    0,
                                    0,
                                    0,
                                    0,
                                    &g_pSidAnyRestrictedPackage);
                            v2 = v15;
                            if ( v15 < 0 )
                            {
                              v0 = RtlNtStatusToDosError(v15);
                              v16 = WPP_GLOBAL_Control;
                              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                              {
                                v17 = 23LL;
LABEL_19:
                                WPP_SF_d(
                                  *((_QWORD *)v16 + 2),
                                  v17,
                                  &WPP_b2d9be87fed7360ec7124feb4b91f0e5_Traceguids,
                                  v2);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v0;
}
