/*
 * XREFs of McTemplateU0xx @ 0x1803A38A4
 * Callers:
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x18039E788 (-_AddData@CProgressTimer@@AEAAX_K0@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180478790 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180067CDC (McGenEventWrite.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

ULONG McTemplateU0xx(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _QWORD v3[3]; // [rsp+30h] [rbp-48h] BYREF
  int v4; // [rsp+48h] [rbp-30h]
  int v5; // [rsp+4Ch] [rbp-2Ch]
  va_list v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]
  va_list va; // [rsp+90h] [rbp+18h]
  __int64 v10; // [rsp+90h] [rbp+18h] BYREF
  va_list va1; // [rsp+98h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v3[2], va);
  v5 = 0;
  v4 = 8;
  va_copy(v6, va1);
  v8 = 0;
  v7 = 8;
  return McGenEventWrite(8LL, a2, v10, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
}
