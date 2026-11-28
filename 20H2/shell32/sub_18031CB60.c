/*
 * XREFs of sub_18031CB60 @ 0x18031CB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_18010C36C @ 0x18010C36C (sub_18010C36C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031CC78 @ 0x18031CC78 (sub_18031CC78.c)
 */

__int64 __fastcall sub_18031CB60(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rcx
  unsigned int MenuPosFromID_0; // ebx
  HMENU hmenu[2]; // [rsp+30h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-49h] BYREF
  __int128 v8; // [rsp+B0h] [rbp+27h]
  __int64 v9; // [rsp+C0h] [rbp+37h]

  MenuPosFromID_0 = 0;
  if ( (int)sub_18010C36C(a1, (__int64)&stru_1805FFE70, hmenu) < 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = a2;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)sub_180036360();
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    sub_18031CC78(v3, hmenu[0]);
    MenuPosFromID_0 = GetMenuPosFromID_0(hmenu[0], (UINT)a2);
    (*(void (__fastcall **)(HMENU))(*(_QWORD *)hmenu[0] + 16LL))(hmenu[0]);
  }
  return MenuPosFromID_0;
}
