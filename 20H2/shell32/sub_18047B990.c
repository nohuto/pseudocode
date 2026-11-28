/*
 * XREFs of sub_18047B990 @ 0x18047B990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047B680 @ 0x18047B680 (sub_18047B680.c)
 */

__int64 __fastcall sub_18047B990(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, const WCHAR *a5)
{
  __int64 v6; // rbp
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rsi
  const WCHAR *v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  v6 = a3;
  v7 = *(_QWORD *)(a1 + 40);
  v8 = 0;
  v9 = a2;
  if ( v7 && a4 >= 4 )
  {
    if ( a4 <= 5 )
    {
      if ( (int)sub_180043494(v7, (__int64)L"Transfer Advise Sink", (__int64)&stru_1806054B8, &v13) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v13 + 24LL))(
               v13,
               v9,
               v6,
               0LL,
               0,
               0,
               0);
        if ( v8 == -2144927744 )
        {
          v11 = *(_QWORD *)(a1 + 24);
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
          v8 = -2147467260;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      if ( a4 == 13 )
      {
        v10 = L"MimeType";
        return (unsigned int)sub_18047B680(v7, v10, a5);
      }
      if ( a4 == 14 || a4 == 49 )
      {
        v10 = L"ServerFileName";
        return (unsigned int)sub_18047B680(v7, v10, a5);
      }
    }
  }
  return v8;
}
