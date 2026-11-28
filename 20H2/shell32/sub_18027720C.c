/*
 * XREFs of sub_18027720C @ 0x18027720C
 * Callers:
 *     sub_180277810 @ 0x180277810 (sub_180277810.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180277370 @ 0x180277370 (sub_180277370.c)
 *     sub_1802776B8 @ 0x1802776B8 (sub_1802776B8.c)
 *     sub_180277724 @ 0x180277724 (sub_180277724.c)
 *     sub_180277C18 @ 0x180277C18 (sub_180277C18.c)
 */

__int64 __fastcall sub_18027720C(__int64 a1, HWND a2)
{
  int v4; // ecx
  __int64 v5; // rcx
  HWND DlgItem; // rax
  __int64 v7; // rcx
  void *v8; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a1 + 1108);
  if ( v4 )
  {
    if ( v4 == 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56));
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
      *(_QWORD *)(a1 + 56),
      a1 + 584,
      *(unsigned int *)(a1 + 1104));
  }
  if ( (int)sub_180277C18(a1, &v11) >= 0 )
  {
    sub_180277370(a1, a2, v11, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    sub_180277724(v5, *(_QWORD *)(a1 + 24));
  }
  if ( SHGetViewStatePropertyBag(*(LPCITEMIDLIST *)(a1 + 24), L"Shell", 0x10u, &stru_1805F4118, &ppv) >= 0 )
  {
    DlgItem = GetDlgItem(a2, 14177);
    if ( (unsigned int)SendMessageW(DlgItem, 0xF0u, 0LL, 0LL) == 1 )
    {
      sub_1802776B8(v7, *(_QWORD *)(a1 + 32));
      v8 = ppv;
    }
    else
    {
      sub_1802776B8(v7, ppv);
      v8 = *(void **)(a1 + 32);
    }
    sub_180277370(a1, a2, v8, *(unsigned int *)(a1 + 48));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
