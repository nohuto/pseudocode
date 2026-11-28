/*
 * XREFs of ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x180224744
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180157BA0 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     GetBelowAndAboveHuesFromTable @ 0x180224944 (GetBelowAndAboveHuesFromTable.c)
 *     GetInterpolatedAccentVariants @ 0x180224FE4 (GetInterpolatedAccentVariants.c)
 *     GetRelativeWeightsByDistance @ 0x1802250B8 (GetRelativeWeightsByDistance.c)
 *     HandleGraysBlacksAndWhites @ 0x1802252B4 (HandleGraysBlacksAndWhites.c)
 */

void __fastcall AccentColors::GetAccentVariants(
        unsigned int a1,
        float a2,
        float a3,
        float a4,
        bool a5,
        unsigned int *const a6)
{
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // ecx
  float v13; // [rsp+38h] [rbp-D0h] BYREF
  float v14; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+58h] [rbp-B0h]
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _QWORD v18[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+98h] [rbp-70h]
  __int128 v21; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v22; // [rsp+B8h] [rbp-50h]
  __int64 v23; // [rsp+C8h] [rbp-40h]
  __int128 v24; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v25; // [rsp+E0h] [rbp-28h]
  __int64 v26; // [rsp+F0h] [rbp-18h]

  v10 = 0LL;
  if ( !(unsigned __int8)HandleGraysBlacksAndWhites(a1, v6, v7, v8) )
  {
    memset_0(&v21, 0, 0x28uLL);
    memset_0(&v24, 0, 0x28uLL);
    GetBelowAndAboveHuesFromTable(v11, &v21, &v24);
    v20 = v26;
    v15 = v21;
    v16 = v22;
    *(_OWORD *)&v18[1] = v24;
    v19 = v25;
    v17 = v23;
    GetRelativeWeightsByDistance(v12, (unsigned int)&v15, (unsigned int)&v18[1], (unsigned int)&v13, (__int64)&v14);
    memset_0(&v18[1], 0, 0x28uLL);
    do
    {
      *(float *)((char *)&v19 + v10) = (float)(v13 * *(float *)((char *)&v22 + v10))
                                     + (float)(v14 * *(float *)((char *)&v25 + v10));
      v10 += 4LL;
    }
    while ( v10 < 24 );
    v15 = *(_OWORD *)&v18[1];
    v17 = v20;
    v16 = v19;
    GetInterpolatedAccentVariants(a1, &v15, a6);
  }
}
