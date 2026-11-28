/*
 * XREFs of StringEndsWith @ 0x1801F4258
 * Callers:
 *     PathDecompose @ 0x1801F4AA4 (PathDecompose.c)
 * Callees:
 *     _wcsicmp @ 0x18000C7D4 (_wcsicmp.c)
 *     StringLength @ 0x1801F43C8 (StringLength.c)
 *     LogErrorFxn @ 0x18028B3BC (LogErrorFxn.c)
 */

__int64 __fastcall StringEndsWith(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r11
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v3 = 0;
  if ( !a1 )
  {
    v5 = 2147942487LL;
    goto LABEL_8;
  }
  v4 = StringLength(a1, &v8);
  if ( v4 < 0 || (v4 = StringLength(L":", &v9), v4 < 0) )
  {
    v5 = (unsigned int)v4;
LABEL_8:
    LogErrorFxn(a1, v5);
    return 0LL;
  }
  if ( v9 <= (unsigned int)v8 )
  {
    LOBYTE(v3) = wcsicmp((const wchar_t *)(v6 + 2LL * ((unsigned int)v8 - v9)), L":") == 0;
    return v3;
  }
  return 0LL;
}
