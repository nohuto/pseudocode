/*
 * XREFs of sub_180302FF0 @ 0x180302FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180303C48 @ 0x180303C48 (sub_180303C48.c)
 *     sub_18030F2E4 @ 0x18030F2E4 (sub_18030F2E4.c)
 *     sub_180310140 @ 0x180310140 (sub_180310140.c)
 *     sub_1803119EC @ 0x1803119EC (sub_1803119EC.c)
 *     sub_180311D40 @ 0x180311D40 (sub_180311D40.c)
 *     sub_18045314C @ 0x18045314C (sub_18045314C.c)
 */

char __fastcall sub_180302FF0(__int64 a1, int a2, __int64 a3)
{
  char v6; // bl
  char v7; // al
  char v9; // bl
  HWND HWND; // rax
  _QWORD *v11; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF

  v6 = sub_18045314C();
  if ( v6 )
  {
    if ( (int)sub_180310140(a1 - 112) < 0 )
      v6 = 0;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v12);
      v7 = sub_180311D40(a1 - 112, a3);
      if ( a2 == 1 )
      {
        if ( v12[0] )
          return 0;
        v9 = sub_1803119EC(a1 - 112, a3);
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 112));
        if ( IsIconic(HWND) || v9 )
          return 0;
      }
      else
      {
        if ( a2 <= 1 )
          return 0;
        if ( a2 <= 3 )
        {
          if ( v7 && v12[0] )
            return 0;
        }
        else if ( a2 != 4 || (unsigned int)sub_18030F2E4(a1 - 112) > 5 )
        {
          return 0;
        }
      }
      v11 = *(_QWORD **)(a1 + 216);
      v6 = 1;
      if ( v11 && !*v11 )
        sub_180303C48();
    }
  }
  return v6;
}
