/*
 * XREFs of sub_180456C00 @ 0x180456C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180456B5C @ 0x180456B5C (sub_180456B5C.c)
 *     sub_180456D44 @ 0x180456D44 (sub_180456D44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180456C00(__int64 a1, IShellFolder *a2, __int64 a3, const ITEMIDLIST *a4)
{
  unsigned int v7; // ebx
  _BYTE v9[8]; // [rsp+30h] [rbp-49h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v12[80]; // [rsp+50h] [rbp-29h] BYREF

  v7 = 0;
  if ( (unsigned int)SHCORE_190(&unk_1806019A0) )
    return 1LL;
  ppvItem = 0LL;
  sub_18001D3AC((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a4, &stru_1805F4700, &ppvItem) >= 0
    && ((*(int (__fastcall **)(void *, __int64 *, _BYTE *))(*(_QWORD *)ppvItem + 112LL))(ppvItem, &qword_1805F73C0, v11) >= 0
     && (api_ms_win_shlwapi_ie_l1_1_0_24(v11, v12, 39LL),
         (unsigned int)SHCORE_123(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideMyComputerIcons",
                         v12,
                         0LL))
     || (int)sub_180456D44(a1 + 24, v11, v9) >= 0 && !v9[0])
    || (int)sub_180456B5C((int)a1 + 32, (int)ppvItem, v9) >= 0 && !v9[0] )
  {
    v7 = 1;
  }
  sub_18001D3AC((__int64 *)&ppvItem);
  return v7;
}
