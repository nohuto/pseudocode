/*
 * XREFs of pfnThreadProc @ 0x1800B6910
 * Callers:
 *     sub_180094E44 @ 0x180094E44 (sub_180094E44.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall pfnThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  MSG Msg; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_1806220C0, a3, 1LL, v9);
  if ( (int)a1[6] >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    CoRevokeClassObject(a1[7]);
  }
  v4 = *((_QWORD *)a1 + 2);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  LocalFree(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &unk_1806216D0, v6, 1LL, v9);
  return 0LL;
}
