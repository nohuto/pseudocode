/*
 * XREFs of sub_180211F90 @ 0x180211F90
 * Callers:
 *     sub_180215620 @ 0x180215620 (sub_180215620.c)
 *     sub_1802182C0 @ 0x1802182C0 (sub_1802182C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180211F90(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r8
  LPCWSTR pszStr1; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = 0;
  if ( a2 == 14 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a1 + 88LL))(a1, &pszStr1);
    if ( v4 >= 0 )
    {
      if ( pszStr1 )
      {
        v5 = -1LL;
        v6 = -1LL;
        do
          ++v6;
        while ( pszStr1[v6] );
        if ( StrCmpNICW(pszStr1, L"System.StructuredQueryType.AnyBitsSet", v6) )
        {
          do
            ++v5;
          while ( pszStr1[v5] );
          if ( !StrCmpNICW(pszStr1, L"System.StructuredQueryType.AllBitsSet", v5) )
            *a3 = 2;
        }
        else
        {
          *a3 = 3;
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
    }
  }
  return (unsigned int)v4;
}
