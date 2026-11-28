/*
 * XREFs of sub_180337630 @ 0x180337630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180338B4C @ 0x180338B4C (sub_180338B4C.c)
 */

__int64 __fastcall sub_180337630(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, _QWORD *a6)
{
  HRESULT v7; // ebx
  int v8; // esi
  _QWORD *v9; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  IID rclsid; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+48h] [rbp-28h] BYREF

  *a6 = 0LL;
  if ( !*(_DWORD *)(a1 + 80) || (_DWORD)a2 == -1 )
    return (unsigned int)-2147467259;
  v7 = sub_180338B4C(a1 - 16, a2, &ppv);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = a4 & 1;
  v9 = ppv;
  if ( *((_BYTE *)ppv + 41) )
    return (unsigned int)-2147467259;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, IID *))(**((_QWORD **)ppv + 1) + 24LL))(
         *((_QWORD *)ppv + 1),
         1LL,
         &rclsid);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v9 + 24LL))(*v9, v13);
    if ( v7 >= 0 )
    {
      v7 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_18060DCA0, &ppv);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(ppv, *v9, 1LL);
        if ( v7 >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, L"explorer", 0LL);
          if ( v8 )
            (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 8LL, 8LL);
          v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 88LL))(ppv, v9[2]);
          if ( v7 >= 0 )
            v7 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))ppv)(ppv, a5, a6);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v7;
}
