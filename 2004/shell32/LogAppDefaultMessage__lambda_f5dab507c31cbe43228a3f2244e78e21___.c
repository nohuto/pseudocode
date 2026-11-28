/*
 * XREFs of LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18007BECC
 * Callers:
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18007BBE0 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18007BF9C (McGenEventWrite_EventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _vsnwprintf @ 0x180112BA8 (_vsnwprintf.c)
 */

__int64 LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(_QWORD a1, const wchar_t *a2, ...)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-258h]
  _BYTE v7[16]; // [rsp+30h] [rbp-248h] BYREF
  wchar_t *v8; // [rsp+40h] [rbp-238h]
  int v9; // [rsp+48h] [rbp-230h]
  int v10; // [rsp+4Ch] [rbp-22Ch]
  wchar_t Buffer[259]; // [rsp+50h] [rbp-228h] BYREF
  __int16 v12; // [rsp+256h] [rbp-22h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]
  __int64 v14; // [rsp+290h] [rbp+18h] BYREF
  va_list va; // [rsp+290h] [rbp+18h]
  va_list va1; // [rsp+298h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v14 = va_arg(va1, _QWORD);
  v2 = vsnwprintf(Buffer, 0x103uLL, a2, va);
  if ( v2 < 0 || (unsigned __int64)v2 > 0x103 )
  {
    v12 = 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      (const char *)0x8007007ALL,
      v6);
    return 2147942522LL;
  }
  else
  {
    if ( v2 == 259LL )
      v12 = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( Buffer[v4] );
      v10 = 0;
      v9 = 2 * v4 + 2;
      v8 = Buffer;
      McGenEventWrite_EventWriteTransfer(Buffer, &AppDefaults_Info, v3, 2LL, v7);
    }
    return 0LL;
  }
}
