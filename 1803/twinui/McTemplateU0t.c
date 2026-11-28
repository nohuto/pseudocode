/*
 * XREFs of McTemplateU0t @ 0x180298E90
 * Callers:
 *     ?OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z @ 0x180292B50 (-OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0t(__int64 a1, __int64 a2, int a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWriteUM(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &Picker_AppInstanceView_Closing_Info,
           2u,
           (_EVENT_DATA_DESCRIPTOR *)v4);
}
