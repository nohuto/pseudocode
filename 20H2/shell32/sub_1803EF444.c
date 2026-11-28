/*
 * XREFs of sub_1803EF444 @ 0x1803EF444
 * Callers:
 *     sub_1803EA130 @ 0x1803EA130 (sub_1803EA130.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803EF444(__int64 a1, LPWSTR *a2, unsigned __int8 a3)
{
  int v3; // esi
  int InfoForFileInUse; // ebx
  unsigned __int16 v6; // r8
  __int64 (__fastcall *v7)(__int64, LPVOID *); // rbx
  unsigned int v8; // r10d
  void *v10; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  v3 = a3;
  *a2 = 0LL;
  psz = 0LL;
  InfoForFileInUse = GetInfoForFileInUse(*(_QWORD *)(a1 + 80), &v11);
  if ( InfoForFileInUse >= 0 )
  {
    pv = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 24LL);
    CoTaskMemFree(0LL);
    InfoForFileInUse = v7(v11, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      InfoForFileInUse = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 32LL))(v11, &v14);
      if ( InfoForFileInUse >= 0 )
      {
        v8 = 4 * v3 + 16812;
        if ( v14 )
        {
          if ( v14 == 1 )
            v8 = 4 * v3 + 16814;
        }
        else
        {
          v8 = 4 * v3 + 16813;
        }
        InfoForFileInUse = sub_18001BEA0((__int64)hInstance, v8, (__int64)&psz, pv);
        if ( InfoForFileInUse >= 0 )
        {
          InfoForFileInUse = SHStrDupW(psz, a2);
          LocalFree((HLOCAL)psz);
        }
      }
    }
    sub_1800444F8(&v11);
    CoTaskMemFree(pv);
  }
  if ( !*a2 )
    return (unsigned int)sub_180019B04(
                           hInstance,
                           (unsigned int)(4 * v3 + 16811),
                           v6,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
                           v10,
                           (char *)a2);
  return (unsigned int)InfoForFileInUse;
}
