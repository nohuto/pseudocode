/*
 * XREFs of sub_180454BC8 @ 0x180454BC8
 * Callers:
 *     sub_1804545D0 @ 0x1804545D0 (sub_1804545D0.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 * Callees:
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_1800FCDAC @ 0x1800FCDAC (sub_1800FCDAC.c)
 *     sub_18010C8B8 @ 0x18010C8B8 (sub_18010C8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C (SHELL32_CDBurn_OnDeviceChange_0.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180454BC8(LPCWSTR pszPath, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  BOOL v10; // esi
  __int64 v11; // r8
  bool v12; // bl
  void *v13; // rdx
  LONG v14; // ebx
  void *v15; // rcx
  LPCVOID v16; // rbx
  LPITEMIDLIST v17; // [rsp+38h] [rbp-C8h] BYREF
  char v18; // [rsp+40h] [rbp-C0h]
  LPCVOID dwItem2; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v20[148]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 dwItem1; // [rsp+2A0h] [rbp+1A0h] BYREF
  int dwItem1_2; // [rsp+2A2h] [rbp+1A2h]
  __int16 dwItem1_6; // [rsp+2A6h] [rbp+1A6h]
  int v24; // [rsp+2A8h] [rbp+1A8h]

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)pszPath, &stru_180620B90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&dwItem1);
  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszPath);
  sub_1800B465C(v4 + 7);
  if ( !sub_1800FB2E4((__int64)pszPath) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    sub_18043F7E8(v6 + 1176, 0LL, (__int64)pszPath, &pszStart, -1);
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( !sub_1800FCDAC(pszPath, 1u) )
  {
    v10 = sub_1800FB2E4((__int64)pszPath);
    if ( v10 )
    {
      dwItem1_6 = 0;
      v24 = 0;
      dwItem1 = 10;
      dwItem1_2 = 26;
      dwItem2 = 0LL;
      v17 = 0LL;
      v18 = 1;
      memset(v20, 0, sizeof(v20));
      v12 = (int)sub_1800BABF0(pszPath, (__int64)v20, v11, &v17) >= 0;
      if ( v18 )
      {
        v13 = (void *)dwItem2;
        dwItem2 = v17;
        if ( v13 )
          CoTaskMemFree(v13);
      }
      if ( v12 )
        SHChangeNotify(0x4000000, 0, &dwItem1, dwItem2);
      SHELL32_CDBurn_OnDeviceChange_0(1LL, pszPath);
      v14 = 256;
      v15 = (void *)dwItem2;
      dwItem2 = 0LL;
      if ( v15 )
        CoTaskMemFree(v15);
    }
    else
    {
      v14 = 0x2000;
    }
    SHChangeNotify(v14, 5u, pszPath, 0LL);
    if ( v10 )
    {
      dwItem2 = 0LL;
      sub_18010C8B8((__int64 *)&dwItem2);
      if ( (int)sub_180046434(pszPath, 1u, &dwItem2) >= 0 )
      {
        v16 = dwItem2;
        if ( (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 360LL))(dwItem2)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 352LL))(v16)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 472LL))(v16)
          && !(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 368LL))(v16)
          && (!(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 480LL))(v16)
           || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 488LL))(v16)) )
        {
          SHELL32_CMountPoint_DoAutorun_0(pszPath, 2);
        }
      }
      sub_18010C8B8((__int64 *)&dwItem2);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v8, &stru_180621A10, v9, 1u, (PEVENT_DATA_DESCRIPTOR)&dwItem1);
}
