/*
 * XREFs of sub_180518D00 @ 0x180518D00
 * Callers:
 *     sub_18051B420 @ 0x18051B420 (sub_18051B420.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180518BBC @ 0x180518BBC (sub_180518BBC.c)
 */

__int64 __fastcall sub_180518D00(__int64 a1, __int64 a2, int a3, unsigned __int16 **a4, _QWORD *a5, int a6, _QWORD *a7)
{
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-18h] BYREF

  *a7 = 0LL;
  if ( a3 != 1 )
    return (unsigned int)-2147467262;
  v8 = *a5 - 136427LL;
  if ( *a5 == 136427LL )
    v8 = a5[1] - 0x46000000000000C0LL;
  if ( !v8 )
    goto LABEL_8;
  v9 = *a5 - 136442LL;
  if ( *a5 == 136442LL )
    v9 = a5[1] - 0x46000000000000C0LL;
  if ( v9 )
  {
    return (unsigned int)-2147467262;
  }
  else
  {
LABEL_8:
    v10 = sub_180518BBC(*a4, (__int64)&stru_1805F4118, &v14);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)(a1 - 8) + 48LL))(a1 - 8, v15, v14);
      if ( v10 >= 0 )
      {
        v10 = SHCORE_120(v15, 0LL, 0LL, 0LL, 131097, &hKey);
        if ( v10 >= 0 )
        {
          v10 = SHCreateDefaultExtractIcon(&stru_1805F3220, &ppv);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 2LL);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(void *, HKEY))(*(_QWORD *)ppv + 32LL))(ppv, hKey);
              if ( v10 >= 0 )
              {
                v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, 3LL);
                if ( v10 >= 0 )
                {
                  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 0LL, 4LL);
                  if ( v10 >= 0 )
                    v10 = (**(__int64 (__fastcall ***)(void *, _QWORD *, _QWORD *))ppv)(ppv, a5, a7);
                }
              }
            }
          }
          sub_1800444F8((__int64 *)&ppv);
          RegCloseKey(hKey);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v10;
}
