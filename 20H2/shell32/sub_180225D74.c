/*
 * XREFs of sub_180225D74 @ 0x180225D74
 * Callers:
 *     sub_180225A9C @ 0x180225A9C (sub_180225A9C.c)
 * Callees:
 *     sub_18000A5A8 @ 0x18000A5A8 (sub_18000A5A8.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C3344 @ 0x1800C3344 (sub_1800C3344.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180225D74(__int64 a1, __int64 a2, char **a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  wchar_t **v7; // r14
  unsigned int v8; // esi
  unsigned __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  LONG v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR pszSource; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  WCHAR pszOutBuf[264]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v17 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v15 = xmmword_18064F560;
  v16 = 100;
  v5 = sub_18000A5A8(&v17, &v15, v14);
  if ( v5 >= 0 )
  {
    v5 = -2147024846;
    v6 = 0;
    v7 = off_1805D38A0;
    v8 = v14[0];
    do
    {
      if ( v6 >= 4 )
        break;
      if ( (v8 & 1) != 0 )
        v5 = (unsigned int)_o__wcsicmp(*v7, a2) != 0 ? v5 : 0;
      v8 >>= 1;
      ++v6;
      ++v7;
    }
    while ( v5 < 0 );
    if ( v5 >= 0 )
    {
      pszSource = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      sub_1800B14A0((__int64)&pszSource);
      v9 = -1LL;
      v19 = -1LL;
      v20 = -1LL;
      v15 = xmmword_18064F578;
      v16 = 100;
      v5 = sub_1800C3344(&v17, &v15, (LARGE_INTEGER *)&pszSource);
      if ( v5 >= 0 )
      {
        v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0LL);
        if ( v5 >= 0 )
        {
          do
            ++v9;
          while ( pszOutBuf[v9] );
          v5 = sub_180062A10(v11, v10, pszOutBuf, v9, v13, a3);
        }
      }
      sub_1800B14A0((__int64)&pszSource);
    }
  }
  sub_18001D3AC(&v17);
  return (unsigned int)v5;
}
