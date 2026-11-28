/*
 * XREFs of sub_1805408AC @ 0x1805408AC
 * Callers:
 *     sub_18053F7A8 @ 0x18053F7A8 (sub_18053F7A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5AAC @ 0x1801E5AAC (sub_1801E5AAC.c)
 *     sub_180541CAC @ 0x180541CAC (sub_180541CAC.c)
 */

__int64 __fastcall sub_1805408AC(IUnknown *punk, __int64 *a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  __int64 v8; // r8
  WCHAR pszStr1[40]; // [rsp+20h] [rbp-78h] BYREF

  if ( (int)sub_1801E5AAC(a2, a5, pszStr1, 40) >= 0 )
  {
    if ( !StrCmpICW(pszStr1, L"rename") )
      return sub_180541CAC(punk);
    if ( !StrCmpICW(pszStr1, L"open") )
    {
      v8 = 0LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))punk->lpVtbl[18].AddRef)(punk, a4, v8);
    }
    if ( !StrCmpICW(pszStr1, L"explore") )
    {
      v8 = 1LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))punk->lpVtbl[18].AddRef)(punk, a4, v8);
    }
  }
  return 1LL;
}
