/*
 * XREFs of sub_18034D4F8 @ 0x18034D4F8
 * Callers:
 *     sub_180348F30 @ 0x180348F30 (sub_180348F30.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034D4F8(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  LPVOID *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  HLOCAL hMem; // [rsp+30h] [rbp-2C8h] BYREF
  int v16; // [rsp+38h] [rbp-2C0h] BYREF
  WCHAR pszOutBuf[64]; // [rsp+40h] [rbp-2B8h] BYREF
  WCHAR pszSource[264]; // [rsp+C0h] [rbp-238h] BYREF

  v3 = *a2;
  v16 = 520;
  if ( (*(unsigned int (__fastcall **)(__int64 *, const wchar_t *, _QWORD, WCHAR *))(v3 + 88))(
         a2,
         L"_Autorun\\Action",
         0LL,
         pszSource) )
  {
    v6 = SHLoadIndirectString(pszSource, pszOutBuf, 0x40u, 0LL);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 24));
      v9 = -1LL;
      do
        ++v9;
      while ( pszOutBuf[v9] );
      return (unsigned int)sub_180062A10(v8, v7, pszOutBuf, v9, (__int64)&v16, (char **)(a1 + 24));
    }
  }
  else
  {
    v6 = sub_18001BEA0((__int64)hInstance, 17427LL, (__int64)&hMem, a3);
    if ( v6 >= 0 )
    {
      v10 = (LPVOID *)(a1 + 24);
      CoTaskMemFree(*v10);
      v13 = -1LL;
      do
        ++v13;
      while ( *((_WORD *)hMem + v13) );
      sub_180062A10(v12, v11, (const WCHAR *)hMem, v13, (__int64)&v16, (char **)v10);
      LocalFree(hMem);
    }
  }
  return (unsigned int)v6;
}
