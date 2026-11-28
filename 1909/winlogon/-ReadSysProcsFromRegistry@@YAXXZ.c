/*
 * XREFs of ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140071C38
 * Callers:
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140073210 (-TSJobCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x14004A268 (__report_rangecheckfailure.c)
 *     memcpy_0 @ 0x14004E95E (memcpy_0.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14006432C (WPP_SF_dd.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x1400704A0 (-CleanupSysProcs@@YAXXZ.c)
 */

void ReadSysProcsFromRegistry(void)
{
  int v0; // esi
  LSTATUS InfoKeyW; // eax
  CMachine *v2; // r10
  unsigned __int16 v3; // dx
  int v4; // r9d
  __int64 v5; // rcx
  DWORD v6; // edi
  unsigned __int64 v7; // rcx
  DWORD v8; // eax
  unsigned __int16 *v9; // rcx
  DWORD cchValueName; // [rsp+60h] [rbp-248h] BYREF
  int v11; // [rsp+64h] [rbp-244h]
  HKEY hKey; // [rsp+68h] [rbp-240h] BYREF
  DWORD i; // [rsp+70h] [rbp-238h]
  WCHAR ValueName[264]; // [rsp+80h] [rbp-228h] BYREF

  hKey = 0LL;
  v0 = 0;
  v11 = 0;
  CleanupSysProcs();
  InfoKeyW = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"System\\CurrentControlSet\\Control\\Terminal Server\\SysProcs",
               0,
               0x20019u,
               &hKey);
  if ( (InfoKeyW & 0xFFFFFFFD) != 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 139;
LABEL_6:
      v4 = InfoKeyW;
      v5 = *((_QWORD *)v2 + 2);
LABEL_7:
      WPP_SF_d(v5, v3, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v4);
    }
  }
  else if ( !InfoKeyW )
  {
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &NumSysProcs, 0LL, 0LL, 0LL, 0LL);
    if ( InfoKeyW )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 140;
        goto LABEL_6;
      }
    }
    else if ( NumSysProcs )
    {
      SysProcs = (unsigned __int16 **)WLAlloc(8LL * NumSysProcs);
      if ( SysProcs )
      {
        v6 = 0;
        for ( i = 0; ; i = v6 )
        {
          if ( v6 >= NumSysProcs
            || (cchValueName = 260,
                InfoKeyW = RegEnumValueW(hKey, v6, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL),
                InfoKeyW == 259) )
          {
            NumSysProcs = v6;
            v0 = 1;
            v11 = 1;
            goto LABEL_37;
          }
          if ( InfoKeyW )
            break;
          v7 = cchValueName;
          v8 = ++cchValueName;
          if ( v7 >= 260 )
            _report_rangecheckfailure();
          ValueName[v7] = 0;
          SysProcs[v6] = (unsigned __int16 *)WLAlloc(2LL * v8);
          v9 = SysProcs[v6];
          if ( !v9 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x8Fu,
                (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                v6);
            }
            goto LABEL_37;
          }
          memcpy_0(v9, ValueName, 2LL * cchValueName);
          ++v6;
        }
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v3 = 142;
          goto LABEL_6;
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 141;
        v4 = 8;
        v5 = *((_QWORD *)WPP_GLOBAL_Control + 2);
        goto LABEL_7;
      }
    }
  }
LABEL_37:
  if ( !v0 )
    CleanupSysProcs();
  if ( hKey )
    RegCloseKey(hKey);
}
