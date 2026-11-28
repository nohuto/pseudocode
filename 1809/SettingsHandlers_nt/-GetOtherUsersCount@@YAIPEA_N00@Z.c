/*
 * XREFs of ?GetOtherUsersCount@@YAIPEA_N00@Z @ 0x18005927C
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C8A60 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     IsCamGetCandidateUserSessionIdsPresent @ 0x18001AB50 (IsCamGetCandidateUserSessionIdsPresent.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 */

__int64 __fastcall GetOtherUsersCount(bool *a1, bool *a2, bool *a3)
{
  unsigned int v3; // ebx
  __int64 i; // rcx
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v9[308]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+510h] [rbp+410h] BYREF
  __int64 v11; // [rsp+518h] [rbp+418h]
  __int64 v12; // [rsp+520h] [rbp+420h]

  v3 = 1;
  v10 = 12LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (unsigned __int8)WinStationGetTermSrvCountersValue(0LL, 1LL, &v10) )
  {
    v3 = v11;
    if ( (_DWORD)v11 )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v9, 1216, &v6)
        && v9[18]
        && ((unsigned int)(v9[0] - 3) <= 1 || !v9[0]) )
      {
        --v3;
      }
      if ( v3 )
      {
        if ( (unsigned __int8)WinStationGetChildSessionId(&v6) )
          --v3;
        if ( v3 )
        {
          v7 = 0;
          v8 = 0LL;
          if ( IsCamGetCandidateUserSessionIdsPresent() )
          {
            if ( !(unsigned int)CamGetCandidateUserSessionIds(&v7, &v8) )
            {
              memset_0(v9, 0, 0x4C8uLL);
              v6 = 0;
              if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 40LL, v9, 1224, &v6) )
              {
                for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
                {
                  if ( *(_DWORD *)(v8 + 4 * i) != v9[2] && !--v3 )
                    break;
                }
              }
              if ( IsCamGetCandidateUserSessionIdsPresent() )
                CamFreeBuffer(v8);
            }
          }
        }
      }
    }
  }
  return v3;
}
