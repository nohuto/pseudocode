/*
 * XREFs of sub_180338D94 @ 0x180338D94
 * Callers:
 *     sub_18033A220 @ 0x18033A220 (sub_18033A220.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180338D94(__int64 a1)
{
  LPWSTR ppszDisplay; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  IPropertyStore *pps; // [rsp+40h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, IPropertyStore **))(**(_QWORD **)(a1 + 24) + 32LL))(
         *(_QWORD *)(a1 + 24),
         64LL,
         &stru_1805F4710,
         &pps) >= 0 )
  {
    if ( PSGetPropertyDescription(&stru_1805F8DA8, &stru_1805F6C38, &ppv) >= 0 )
    {
      if ( PSFormatPropertyValue(pps, (IPropertyDescription *)ppv, PDFF_DEFAULT, &ppszDisplay) >= 0 )
      {
        SetDlgItemTextW(*(HWND *)(a1 + 16), 257, ppszDisplay);
        CoTaskMemFree(ppszDisplay);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IPropertyStore *))pps->lpVtbl->Release)(pps);
  }
  return 1LL;
}
