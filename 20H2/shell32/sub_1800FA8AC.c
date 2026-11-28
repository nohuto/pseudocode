/*
 * XREFs of sub_1800FA8AC @ 0x1800FA8AC
 * Callers:
 *     sub_1800F9CA8 @ 0x1800F9CA8 (sub_1800F9CA8.c)
 *     sub_1800FA7F4 @ 0x1800FA7F4 (sub_1800FA7F4.c)
 *     sub_1800FA9E0 @ 0x1800FA9E0 (sub_1800FA9E0.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800FBB78 @ 0x1800FBB78 (sub_1800FBB78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180353300 @ 0x180353300 (sub_180353300.c)
 */

__int64 __fastcall sub_1800FA8AC(PCWSTR pszSrch, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  _DWORD *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  int v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+34h] [rbp-44h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)a3 = 0LL;
  v13 = 3542;
  if ( (int)sub_1800A6D5C((__int64)pszSrch, 64, 0xDD6uLL, &hMem) < 0 )
    return (unsigned int)sub_180353300(pszSrch);
  v7 = -2147467259;
  v8 = Global_WindowsStorage_Untyped_MountPoint(v6);
  v9 = hMem;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, HLOCAL, int *))(*(_QWORD *)(v8 + 1408) + 88LL))(
         v8 + 1408,
         a2,
         L"Data",
         hMem,
         &v13) )
  {
    if ( *v9 == 3542 )
    {
      v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
      v14 = 4;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, HLOCAL *, int *))(*(_QWORD *)(v11 + 1408)
                                                                                              + 88LL))(
             v11 + 1408,
             a2,
             L"Generation",
             &hMem,
             &v14) )
      {
        v7 = sub_1800FBB78(v9, a3);
        if ( v7 >= 0 )
          *(_DWORD *)(*(_QWORD *)a3 + 24LL) = (_DWORD)hMem;
      }
    }
  }
  LocalFree(v9);
  if ( v7 < 0 )
    return (unsigned int)sub_180353300(pszSrch);
  return (unsigned int)v7;
}
