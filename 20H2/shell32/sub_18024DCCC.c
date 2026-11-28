/*
 * XREFs of sub_18024DCCC @ 0x18024DCCC
 * Callers:
 *     sub_180247190 @ 0x180247190 (sub_180247190.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180247130 @ 0x180247130 (sub_180247130.c)
 *     SHELL32_912 @ 0x18024ECC0 (SHELL32_912.c)
 */

__int64 __fastcall sub_18024DCCC(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  int v8; // r15d
  unsigned int i; // edi
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v12[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v13[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v14[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszFirst[2088]; // [rsp+670h] [rbp+570h] BYREF

  v4 = 0;
  if ( (unsigned int)SHCORE_190(&unk_1806019F0) )
  {
    v8 = 1;
    for ( i = 0; (int)i <= a3; ++i )
    {
      if ( !v8 || v4 < 0 || a4 > a3 )
        break;
      v4 = sub_180056860((char *)v13, 260LL, (const char *)L"OpenSearch%d", i);
      if ( v4 >= 0 )
      {
        if ( sub_1800B0A1C(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\Windows\\Explorer",
               v13,
               2u,
               pszFirst,
               0x824u) >= 0
          && pszFirst[0] )
        {
          v4 = sub_180056860((char *)v14, 260LL, (const char *)L"OpenSearchLabel%d", i);
          if ( v4 >= 0
            && sub_1800B0A1C(
                 HKEY_CURRENT_USER,
                 L"Software\\Policies\\Microsoft\\Windows\\Explorer",
                 v14,
                 2u,
                 v12,
                 0x104u) >= 0 )
          {
            StrTrimW(v12, &Str);
            if ( v12[0] )
            {
              if ( (unsigned int)sub_180247130(pszFirst) )
              {
                v4 = SHELL32_912(
                       8,
                       (unsigned int)pszFirst,
                       (unsigned int)v12,
                       (unsigned int)&unk_1806279D0,
                       (__int64)&v11);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v11);
                  if ( v4 >= 0 )
                    ++a4;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                }
              }
            }
          }
        }
        else
        {
          v8 = 0;
        }
      }
    }
  }
  return (unsigned int)v4;
}
