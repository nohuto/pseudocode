/*
 * XREFs of sub_1803A68D0 @ 0x1803A68D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1803A4E10 @ 0x1803A4E10 (sub_1803A4E10.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803A576C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 *     sub_1803A6C8C @ 0x1803A6C8C (sub_1803A6C8C.c)
 *     sub_1803A8F90 @ 0x1803A8F90 (sub_1803A8F90.c)
 */

__int64 __fastcall sub_1803A68D0(__int64 a1, __int64 a2, __int64 a3, const CHAR *a4, const CHAR *pszSrc)
{
  LPVOID v8; // rax
  __int64 v9; // rax
  LRESULT v10; // rax
  HUSKEY phNewUSKey; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR pwszDst[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( !a3 || !a4 )
    return 2147942487LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 2084);
    sub_1800A6FD0((volatile __int64 *)(a1 + 40), pwszDst);
  }
  *(_QWORD *)(a1 + 32) = a2;
  api_ms_win_shlwapi_ie_l1_1_0_165(a2, 4294967280LL, 256LL);
  sub_1803A6C8C(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  v8 = sub_1801119B0(0x88uLL);
  if ( v8 )
  {
    v9 = sub_1803A4E10((__int64)v8);
    if ( v9 )
      *(_QWORD *)(a1 + 48) = v9;
  }
  sub_18008A6C4(*(_QWORD *)(a1 + 32), (__int64)sub_1803A9D50, 0LL, a1);
  UnDecorator::getTemplateNonTypeArgument(a1);
  v10 = SendMessageW(*(HWND *)(a1 + 32), 0x1109u, 0LL, *(_QWORD *)(a1 + 56));
  if ( v10 )
    sub_18001B2F0(v10);
  SetPropW(*(HWND *)(a1 + 32), L"MSAAStateImageMapCount", (HANDLE)5);
  SetPropW(*(HWND *)(a1 + 32), L"MSAAStateImageMapAddr", L",");
  if ( !SHRegOpenUSKeyA(a4, 8u, 0LL, &phNewUSKey, 0) )
  {
    sub_1803A8F90(a1, phNewUSKey, 0LL, -65536LL);
    SHRegCloseUSKey(phNewUSKey);
  }
  return 0LL;
}
