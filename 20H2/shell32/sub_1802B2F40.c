/*
 * XREFs of sub_1802B2F40 @ 0x1802B2F40
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     Shell_GetImageLists @ 0x1800C21B0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055AE44 @ 0x18055AE44 (sub_18055AE44.c)
 */

__int64 __fastcall sub_1802B2F40(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  unsigned int CachedImageIndexW; // eax
  HIMAGELIST phiml; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszIconPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64))(**(_QWORD **)(a1 + 24) + 200LL))(
         *(_QWORD *)(a1 + 24),
         pszIconPath,
         260LL);
  if ( v3 )
  {
    phiml = 0LL;
    Shell_GetImageLists(&phiml, 0LL);
    if ( phiml )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v3, 0);
      *a2 = sub_18055AE44(phiml, CachedImageIndexW, 0LL);
    }
  }
  return *a2 == 0LL ? 0x80004005 : 0;
}
