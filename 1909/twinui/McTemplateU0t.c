/*
 * XREFs of McTemplateU0t @ 0x18031F850
 * Callers:
 *     ?OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z @ 0x180318E60 (-OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x18002322C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0t(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWrite(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &Picker_AppInstanceView_Closing_Info,
           a3,
           2u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
