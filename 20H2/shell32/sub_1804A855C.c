/*
 * XREFs of sub_1804A855C @ 0x1804A855C
 * Callers:
 *     sub_18045194C @ 0x18045194C (sub_18045194C.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FB18 @ 0x18024FB18 (sub_18024FB18.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     sub_1804A8780 @ 0x1804A8780 (sub_1804A8780.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A855C(__int64 a1, IUnknown *a2, __int64 a3)
{
  signed int v6; // ebx
  __int64 DriveNumberW; // r14
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  char *v10; // rcx
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  PWSTR ppszName; // [rsp+50h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-20h] BYREF
  WCHAR pszName; // [rsp+68h] [rbp-18h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_DWORD *)(a3 + 16) = 1;
  v6 = IUnknown_QueryService(a2, &guidService, &riid, &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( v6 >= 0 )
    {
      v6 = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName);
      if ( v6 >= 0 )
      {
        DriveNumberW = (unsigned int)PathGetDriveNumberW(ppszName);
        api_ms_win_shcore_path_l1_1_0_172(&pszName, DriveNumberW);
        if ( (int)sub_1802746C8(&pszName, v8, 2, (LPITEMIDLIST *)&pv, 0LL) >= 0 )
        {
          v9 = sub_180040F50(0x28uLL);
          if ( v9 )
          {
            v10 = (char *)pv;
            *v9 = off_1805CC848;
            v9[1] = a1;
            v9[3] = a2;
            *((_DWORD *)v9 + 8) = DriveNumberW;
            *((_DWORD *)v9 + 9) = 1;
            sub_1800D0680(v10, v9 + 2);
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[3] + 8LL))(v9[3]);
          }
          else
          {
            v9 = 0LL;
          }
          v6 = v9 == 0LL ? 0x8007000E : 0;
          if ( v9 )
          {
            v6 = sub_18024FB18((int)v9, (int)&off_1805CC860, 2, 0LL, 0, (IID *)&stru_1805FF548, (void **)a3);
            sub_1804A8780(v9);
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}
