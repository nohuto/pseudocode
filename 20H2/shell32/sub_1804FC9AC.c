/*
 * XREFs of sub_1804FC9AC @ 0x1804FC9AC
 * Callers:
 *     sub_1804FC93C @ 0x1804FC93C (sub_1804FC93C.c)
 * Callees:
 *     sub_18002E620 @ 0x18002E620 (sub_18002E620.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FC9AC(__int64 a1)
{
  HRESULT v2; // ebx
  int v3; // esi
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v8);
  if ( v2 >= 0 )
  {
    v2 = CoCreateInstance(&stru_18064FFD8, 0LL, 3u, &stru_18062CD88, &ppv);
    if ( v2 >= 0 )
    {
      v3 = 0;
      v4 = 0;
      do
      {
        if ( v4 >= v8 )
          break;
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, v4, &v6);
        if ( v2 >= 0 )
        {
          if ( (unsigned int)sub_18002E620(v6, 0LL) )
          {
            v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, v6, 1LL);
            if ( v2 >= 0 )
              v3 = 1;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        ++v4;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 && v3 )
        v2 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 48LL))(ppv);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
