/*
 * XREFs of sub_1800121CC @ 0x1800121CC
 * Callers:
 *     sub_180011F88 @ 0x180011F88 (sub_180011F88.c)
 * Callees:
 *     sub_1800C68B4 @ 0x1800C68B4 (sub_1800C68B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800121CC(__int64 a1, int a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&stru_180602150, 0LL, 1u, &stru_1805F8E20, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, a1, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 144LL))(v7, v9);
        if ( v4 >= 0 )
        {
          if ( v9[0] < a2 || v9[1] < a2 )
          {
            v6 = 48;
            sub_1800C68B4(0LL, &v6);
            v4 = -2147467259;
            if ( a2 <= v6 )
              v4 = 0;
          }
          else
          {
            v4 = 0;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
