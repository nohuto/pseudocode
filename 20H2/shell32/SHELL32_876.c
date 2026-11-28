/*
 * XREFs of SHELL32_876 @ 0x180267470
 * Callers:
 *     SHELL32_EnumCommonTasks @ 0x1802A9EA0 (SHELL32_EnumCommonTasks.c)
 *     sub_180344F78 @ 0x180344F78 (sub_180344F78.c)
 *     sub_18045194C @ 0x18045194C (sub_18045194C.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_180101D4C @ 0x180101D4C (sub_180101D4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FB18 @ 0x18024FB18 (sub_18024FB18.c)
 *     sub_18025CD28 @ 0x18025CD28 (sub_18025CD28.c)
 */

__int64 __fastcall SHELL32_876(IUnknown *punkSite, void **ppv)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  _QWORD *v7; // [rsp+40h] [rbp-40h] BYREF
  __int64 v8; // [rsp+48h] [rbp-38h] BYREF
  __int64 v9; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  *ppv = 0LL;
  v7 = sub_1800A86B0(3);
  v4 = (__int64)v7;
  if ( v7 )
  {
    if ( (int)sub_18025CD28(punkSite, &v8) >= 0 )
    {
      if ( (int)sub_1800FC7B4((__int64 *)&v7, v8) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( (int)sub_180101D4C((__int64)L"Windows.IncludeInLibrary", (__int64)&stru_1805F3F88, &v9) >= 0 )
    {
      if ( (int)sub_1800FC7B4((__int64 *)&v7, v9) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( (int)sub_180101D4C((__int64)L"Windows.Share", (__int64)&stru_1805F3F88, &v10) >= 0 )
    {
      if ( (int)sub_1800FC7B4((__int64 *)&v7, v10) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (int)sub_180101D4C((__int64)L"Windows.Sync", (__int64)&stru_1805F3F88, &v11) >= 0 )
    {
      if ( (int)sub_1800FC7B4((__int64 *)&v7, v11) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( (int)sub_180101D4C((__int64)L"Windows.NewFolder", (__int64)&stru_1805F3F88, &v12) >= 0 )
    {
      if ( (int)sub_1800FC7B4((__int64 *)&v7, v12) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v5 = sub_18024FB18(0, 0, 0, *(_QWORD *)(v4 + 8), *(_DWORD *)v4, (IID *)&stru_1805FF548, ppv);
    sub_1800A7830((LPVOID)v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
