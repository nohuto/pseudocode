/*
 * XREFs of sub_1805132E0 @ 0x1805132E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C3C3C @ 0x1803C3C3C (sub_1803C3C3C.c)
 *     sub_1805130D0 @ 0x1805130D0 (sub_1805130D0.c)
 */

__int64 __fastcall sub_1805132E0(__int64 a1, __int64 a2)
{
  int v4; // ebp
  unsigned int v5; // esi
  __int64 i; // r14
  __int64 v7; // rcx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_QWORD *)(a2 + 16) < 0x10000uLL )
    return (unsigned int)sub_1805130D0(a1, a2);
  sub_1803C3C3C((__int64 *)a1, a2, pszStr1, 0x50u);
  v4 = 0;
  v5 = -2147467259;
  if ( *(int *)(a1 + 224) > 0 )
  {
    for ( i = 0LL; StrCmpICW(pszStr1, *(LPCWSTR *)(i + *(_QWORD *)(a1 + 216) + 8)); i += 24LL )
    {
      if ( StrCmpICW(pszStr1, *(LPCWSTR *)(i + *(_QWORD *)(a1 + 216))) )
      {
        v7 = *(_QWORD *)(a1 + 88);
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
      }
      if ( ++v4 >= *(_DWORD *)(a1 + 224) )
        return v5;
    }
    v7 = *(_QWORD *)(a1 + 96);
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
  }
  return v5;
}
