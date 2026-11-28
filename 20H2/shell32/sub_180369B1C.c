/*
 * XREFs of sub_180369B1C @ 0x180369B1C
 * Callers:
 *     sub_180366F70 @ 0x180366F70 (sub_180366F70.c)
 *     sub_18036A13C @ 0x18036A13C (sub_18036A13C.c)
 * Callees:
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180368088 @ 0x180368088 (sub_180368088.c)
 *     sub_180369EE4 @ 0x180369EE4 (sub_180369EE4.c)
 *     sub_1803906A8 @ 0x1803906A8 (sub_1803906A8.c)
 *     sub_1803927DC @ 0x1803927DC (sub_1803927DC.c)
 */

__int64 __fastcall sub_180369B1C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  HLOCAL v9; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v4 = sub_180368088(a2, (__int64)&stru_1805F4710, &v11, (__int64)a4);
  if ( v4 >= 0 )
  {
    v4 = sub_180007330(v11, (__int64)&unk_180607BF8, (PWSTR *)&pv);
    if ( v4 >= 0 )
    {
      v6 = sub_180369EE4(v5, pv, &hMem, &v9);
      v4 = v6;
      if ( v6 )
      {
        if ( v6 == 1 )
          v4 = sub_1803906A8((LPCWCH)pv, 0LL);
      }
      else
      {
        v4 = sub_1803927DC((int)hMem, (int)v9);
        LocalFree(hMem);
        LocalFree(v9);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v4;
}
