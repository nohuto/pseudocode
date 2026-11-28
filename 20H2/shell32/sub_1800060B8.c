/*
 * XREFs of sub_1800060B8 @ 0x1800060B8
 * Callers:
 *     sub_180002C6C @ 0x180002C6C (sub_180002C6C.c)
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_1800031D4 @ 0x1800031D4 (sub_1800031D4.c)
 *     sub_180006180 @ 0x180006180 (sub_180006180.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800060B8(__int64 a1)
{
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a1 + 88) == -1 )
  {
    *(_DWORD *)(a1 + 88) = 0;
    if ( !(unsigned int)sub_1800031D4(a1) && (int)sub_180006180(*(IUnknown **)(a1 + 40), 0LL, 0LL, &ppv) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             L".ShellClassInfo",
             L"DefaultDropEffect",
             0LL,
             19,
             &pvar) >= 0 )
      {
        *(_DWORD *)(a1 + 88) = pvar.lVal;
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return *(unsigned int *)(a1 + 88);
}
