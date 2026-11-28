/*
 * XREFs of sub_18008B8E0 @ 0x18008B8E0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_18008B9AC @ 0x18008B9AC (sub_18008B9AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008B8E0(__int64 a1)
{
  const ITEMIDLIST *v1; // rdx
  __int64 result; // rax
  LPCITEMIDLIST v4; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *v5; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+44h] [rbp-14h]

  v1 = *(const ITEMIDLIST **)(a1 + 72);
  v7 = -1;
  v6 = -1;
  if ( SHBindToFolderIDListParentEx(0LL, v1, 0LL, &stru_1805F47A8, (void **)&v5, &v4) >= 0 )
  {
    sub_18008B9AC(v5, (unsigned __int64)&v6 & -(__int64)(*(_BYTE *)(a1 + 80) != 0));
    ((void (__fastcall *)(IShellFolder *))v5->lpVtbl->Release)(v5);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 88))(
    *(_QWORD *)(a1 + 96),
    *(_QWORD *)(a1 + 104),
    v7,
    v6);
  result = 0LL;
  *(_BYTE *)(a1 + 81) = 0;
  return result;
}
