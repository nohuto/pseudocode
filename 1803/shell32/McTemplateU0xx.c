/*
 * XREFs of McTemplateU0xx @ 0x18033F74C
 * Callers:
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x18033B114 (-_AddData@CProgressTimer@@AEAAX_K0@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180407890 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800BC3DC (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

ULONG McTemplateU0xx(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+38h] [rbp-30h]
  int v5; // [rsp+3Ch] [rbp-2Ch]
  va_list v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF
  va_list va; // [rsp+80h] [rbp+18h]
  va_list va1; // [rsp+88h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  va_copy((va_list)&v3[2], va);
  v5 = 0;
  v4 = 8;
  va_copy(v6, va1);
  v8 = 0;
  v7 = 8;
  return McGenEventWriteUM(8LL, a2, 3u, (_EVENT_DATA_DESCRIPTOR *)v3);
}
