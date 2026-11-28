/*
 * XREFs of sub_180478E48 @ 0x180478E48
 * Callers:
 *     sub_180472888 @ 0x180472888 (sub_180472888.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180479860 @ 0x180479860 (sub_180479860.c)
 *     sub_180479C9C @ 0x180479C9C (sub_180479C9C.c)
 *     sub_18047A07C @ 0x18047A07C (sub_18047A07C.c)
 */

__int64 __fastcall sub_180478E48(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v11; // ebx
  __int16 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v17[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  v11 = sub_180055790(v17, 260LL, a5);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v11 = sub_18047A07C(v17);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v11 = CoCreateInstance(&stru_180601F00, 0LL, 3u, &stru_1805F6628, &ppv);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v11 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a2);
  if ( v11 >= 0 )
  {
    if ( a6 )
    {
      v11 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805F4710, &v16);
      if ( v11 < 0 )
        goto LABEL_17;
      v14 = a6;
      v13 = 31;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v16 + 48LL))(
              v16,
              &xmmword_1805F68D0,
              &v13);
      if ( v11 >= 0 )
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v11 >= 0 )
    {
      if ( (a4 & 0x400000) == 0 || (a4 & 0x20000000) != 0 )
      {
LABEL_15:
        if ( v11 >= 0 )
          v11 = sub_180479860(a1, ppv, v17, a7);
        goto LABEL_17;
      }
      v11 = sub_180055790(pszPath, 260LL, a3);
      if ( v11 >= 0 )
      {
        PathRemoveFileSpecW(pszPath);
        v11 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 72LL))(ppv, pszPath);
        goto LABEL_15;
      }
    }
  }
LABEL_17:
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v11 >= 0 )
    sub_180479C9C(a3, v17);
  return (unsigned int)v11;
}
