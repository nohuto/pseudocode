/*
 * XREFs of sub_1804AFF78 @ 0x1804AFF78
 * Callers:
 *     sub_1800966F0 @ 0x1800966F0 (sub_1800966F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1804AEB10 @ 0x1804AEB10 (sub_1804AEB10.c)
 *     sub_18051572C @ 0x18051572C (sub_18051572C.c)
 */

__int64 __fastcall sub_1804AFF78(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v2 = 1;
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    return 0LL;
  if ( Msg.message != 18 )
  {
    if ( Msg.message - 513 <= 2 && (qword_1806DA480 & 1) != 0 )
      sub_1802019B4(v3, &stru_180603928, Msg.message);
    if ( *(_QWORD *)(a1 + 136) )
    {
      if ( (unsigned int)sub_18051572C(&Msg) )
      {
        SendMessageW(*(HWND *)(a1 + 224), 0x55Cu, 1uLL, 1LL);
        return 2LL;
      }
      v5 = *(_QWORD *)(a1 + 152);
      if ( v5 && !(*(unsigned int (__fastcall **)(__int64, tagMSG *))(*(_QWORD *)v5 + 40LL))(v5, &Msg)
        || !(unsigned int)sub_1804AEB10(a1, &Msg) )
      {
        return 2LL;
      }
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    return 2LL;
  }
  if ( Msg.lParam == 1 )
    return 3;
  return v2;
}
