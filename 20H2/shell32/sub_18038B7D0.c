/*
 * XREFs of sub_18038B7D0 @ 0x18038B7D0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038CDA8 @ 0x18038CDA8 (sub_18038CDA8.c)
 *     sub_18038CEB4 @ 0x18038CEB4 (sub_18038CEB4.c)
 */

__int64 __fastcall sub_18038B7D0(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        const WCHAR *a4)
{
  int v6; // edi
  unsigned int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0;
  v7 = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    if ( !sub_1800AABDC(ppidl, *(const ITEMIDLIST **)(*(_QWORD *)(a1 + 32) + 56LL), 0xFFFFFFFF) )
    {
      v7 = 0;
      while ( (int)sub_18038CEB4(a1 - 8, a2, ppidl, &v9) >= 0 )
      {
        sub_18038CDA8(a1 - 8, a2);
        ++v6;
      }
    }
    CoTaskMemFree(ppidl);
    if ( v6 && (**a2)(a2, &stru_1805F7780, &v11) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v7;
}
