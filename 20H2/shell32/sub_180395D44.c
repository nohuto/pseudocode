/*
 * XREFs of sub_180395D44 @ 0x180395D44
 * Callers:
 *     sub_1803969CC @ 0x1803969CC (sub_1803969CC.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180395D44(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  HLOCAL v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp-88h] BYREF
  GUID pguid; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v9[80]; // [rsp+50h] [rbp-68h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v1 = CoCreateGuid(&pguid);
    if ( v1 >= 0 )
    {
      v1 = api_ms_win_shlwapi_ie_l1_1_0_24(&pguid, v9, 40LL);
      if ( v1 >= 0 )
      {
        v1 = sub_180040420(v4, v3, 0LL, 0x48uLL, 1LL, (char **)&hMem);
        if ( v1 >= 0 )
        {
          v5 = hMem;
          v1 = sub_180056860((char *)hMem, 72LL, (const char *)L"Global\\OtherUsersNotifySource_%s", v9);
          if ( v1 >= 0 )
          {
            *(_QWORD *)(a1 + 24) = v5;
            v5 = 0LL;
          }
          LocalFree(v5);
        }
      }
    }
  }
  return (unsigned int)v1;
}
