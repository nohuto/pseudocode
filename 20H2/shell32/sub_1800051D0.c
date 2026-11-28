/*
 * XREFs of sub_1800051D0 @ 0x1800051D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18002E848 @ 0x18002E848 (sub_18002E848.c)
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     sub_18004D9D8 @ 0x18004D9D8 (sub_18004D9D8.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1800051D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  void *v7; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  void *v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h]
  _OWORD v25[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF

  *a4 = 1;
  v14 = 0LL;
  if ( a2
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v21) >= 0
    && v21 == 1
    && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 48LL))(v14, 0x40000000LL, &v22) >= 0
      && (v22 & 0x40000000) != 0 )
    {
      *a4 = 0;
      if ( !(unsigned int)sub_18002E848(v14) )
      {
        pv = 0LL;
        if ( ExpandEnvironmentStringsW(L"%USERPROFILE%", Dst, 0x104u) - 1 <= 0x103
          && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v14 + 40LL))(v14, 2147844096LL, &pv) >= 0
          && (SHELL32_850(Dst, (LPCWCH)pv) & 2) != 0
          || (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pv) )
        {
          *a4 = 1;
        }
        else
        {
          ppv = 0LL;
          v19 = 0LL;
          if ( SHGetKnownFolderItem_0(&rfid, KF_FLAG_NO_ALIAS, 0LL, &stru_1805F46A0, &ppv) >= 0
            && (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, &v19) >= 0
            && (int)sub_18004D9D8(v19, v14, v13) >= 0
            && (v13[0] & 0xA) != 0 )
          {
            *a4 = 1;
          }
          else
          {
            v18 = 0LL;
            v17 = 0LL;
            if ( SHGetKnownFolderItem_0(&stru_1805F4A08, KF_FLAG_NO_ALIAS, 0LL, &stru_1805F46A0, &v18) >= 0
              && (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, &v17) >= 0
              && (int)sub_18004D9D8(v17, v14, v13) >= 0
              && (v13[0] & 2) != 0 )
            {
              *a4 = 1;
            }
            else
            {
              v25[0] = stru_1805F4A08;
              v25[1] = xmmword_180610A90;
              v25[2] = xmmword_180610AA0;
              v25[3] = xmmword_180610AB0;
              v6 = 0;
              while ( 1 )
              {
                v16 = 0LL;
                if ( SHGetKnownFolderItem_0(
                       (const KNOWNFOLDERID *const)&v25[v6],
                       KF_FLAG_NO_ALIAS,
                       0LL,
                       &stru_1805F46A0,
                       &v16) >= 0
                  && (int)sub_18004D9D8(v16, v14, v13) >= 0
                  && (v13[0] & 0xA) != 0 )
                {
                  break;
                }
                sub_180005630(&v16);
                if ( (unsigned int)++v6 >= 4 )
                {
                  sub_180005630(&v17);
                  sub_180005630(&v18);
                  sub_180005630(&v19);
                  sub_180005630(&ppv);
                  v7 = pv;
                  pv = 0LL;
                  CoTaskMemFree(v7);
                  goto LABEL_26;
                }
              }
              *a4 = 1;
              sub_180005630(&v16);
            }
            sub_180005630(&v17);
            sub_180005630(&v18);
          }
          sub_180005630(&v19);
          sub_180005630(&ppv);
        }
        v9 = pv;
        pv = 0LL;
        CoTaskMemFree(v9);
      }
    }
    else
    {
      if ( (int)sub_18002EC44(v14, &v23) >= 0 )
      {
        v10 = v23 - 0x4786B5871B3EA5DCLL;
        if ( v23 == 0x4786B5871B3EA5DCLL )
          v10 = v24 + 0x5151CD3CE242104CLL;
        if ( !v10 )
          goto LABEL_45;
        v11 = v23 - 0x464BDEFFA302545DLL;
        if ( v23 == 0x464BDEFFA302545DLL )
          v11 = v24 + 0x646C729B379E1755LL;
        if ( !v11 )
          goto LABEL_45;
        v12 = v23 - 0x424CDB2CB4BFCC3ALL;
        if ( v23 == 0x424CDB2CB4BFCC3ALL )
          v12 = v24 - 0x41C6879AE97F29B0LL;
        if ( !v12 )
          goto LABEL_45;
      }
      if ( (unsigned int)sub_180204F88(v14) )
LABEL_45:
        *a4 = 0;
    }
  }
LABEL_26:
  sub_180005630(&v14);
  return 0LL;
}
