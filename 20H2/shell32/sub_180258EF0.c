/*
 * XREFs of sub_180258EF0 @ 0x180258EF0
 * Callers:
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_18020F1E0 @ 0x18020F1E0 (sub_18020F1E0.c)
 *     sub_180256CC0 @ 0x180256CC0 (sub_180256CC0.c)
 *     sub_180257B40 @ 0x180257B40 (sub_180257B40.c)
 */

int sub_180258EF0()
{
  int result; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+38h] [rbp-38h] BYREF
  LPBC v6; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp-10h] BYREF

  result = sub_1800CAB4C(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"SIDUpdatedOnLibraries",
             0,
             &v10);
  if ( result < 0 || !v10 )
  {
    result = SHGetKnownFolderItem_0(&stru_1805FEB88, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &ppv);
    if ( result >= 0 )
    {
      if ( (int)sub_18020F1E0(v2, v1, &v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, LPBC, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v6,
               &unk_1805F4668,
               &stru_1805F47A8,
               &v5) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v5 + 32LL))(
                  v5,
                  0LL,
                  32LL,
                  &v8) )
          {
            while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v8 + 24LL))(
                       v8,
                       1LL,
                       &pv,
                       &v10) )
            {
              if ( (*(int (__fastcall **)(__int64, LPVOID, LPBC, const IID *, void **))(*(_QWORD *)v5 + 40LL))(
                     v5,
                     pv,
                     v6,
                     &stru_1805FEB68,
                     &v4) >= 0 )
              {
                sub_180256CC0(v3, (__int64)v4);
                sub_180257B40(v4, 0);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
              }
              CoTaskMemFree(pv);
            }
            sub_1801F0480(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"SIDUpdatedOnLibraries",
              1);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        ((void (__fastcall *)(LPBC))v6->lpVtbl->Release)(v6);
      }
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return result;
}
