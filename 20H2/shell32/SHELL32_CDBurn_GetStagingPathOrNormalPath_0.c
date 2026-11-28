/*
 * XREFs of SHELL32_CDBurn_GetStagingPathOrNormalPath_0 @ 0x1800C18EC
 * Callers:
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath @ 0x1800C18E0 (SHELL32_CDBurn_GetStagingPathOrNormalPath.c)
 *     sub_180443494 @ 0x180443494 (sub_180443494.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021A0E4 @ 0x18021A0E4 (sub_18021A0E4.c)
 */

__int64 __fastcall SHELL32_CDBurn_GetStagingPathOrNormalPath_0(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  int v7; // ebx
  HRESULT v8; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = *a1;
  ppv = 0LL;
  pidl = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(v2 + 24))(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1805FC490,
         &v11) < 0 )
    return (*(unsigned int (__fastcall **)(__int64 *, __int64, _QWORD *))(*a1 + 40))(a1, 2147844096LL, a2);
  v7 = sub_18021A0E4(v11, &unk_180603EC8, &pidl);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v7 < 0 )
    return (*(unsigned int (__fastcall **)(__int64 *, __int64, _QWORD *))(*a1 + 40))(a1, 2147844096LL, a2);
  v8 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv);
  CoTaskMemFree((LPVOID)pidl);
  if ( v8 < 0 )
  {
    return (*(unsigned int (__fastcall **)(__int64 *, __int64, _QWORD *))(*a1 + 40))(a1, 2147844096LL, a2);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
