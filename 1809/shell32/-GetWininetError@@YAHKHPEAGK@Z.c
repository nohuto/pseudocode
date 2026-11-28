/*
 * XREFs of ?GetWininetError@@YAHKHPEAGK@Z @ 0x18047B464
 * Callers:
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x18047B9A8 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall GetWininetError(DWORD dwMessageId, int a2, char *a3)
{
  UINT v5; // edx
  HMODULE ModuleHandleW; // rax
  __int64 v8; // rcx
  WCHAR *v9; // rax
  __int64 v10; // rax
  WCHAR *v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  WCHAR v14; // r9
  WCHAR *v15; // rax
  WCHAR Buffer[264]; // [rsp+40h] [rbp-638h] BYREF
  WCHAR lpBuffer[520]; // [rsp+250h] [rbp-428h] BYREF

  v5 = 5972;
  Buffer[0] = 0;
  if ( !a2 )
    v5 = 5975;
  LoadStringW(g_hinst, v5, Buffer, 260);
  if ( dwMessageId - 12000 > 0xBE )
    goto LABEL_21;
  ModuleHandleW = (HMODULE)lpSource;
  if ( !lpSource )
  {
    ModuleHandleW = GetModuleHandleW(L"WININET");
    lpSource = ModuleHandleW;
  }
  if ( dwMessageId == 12003 || !FormatMessageW(0x800u, ModuleHandleW, dwMessageId, 0, lpBuffer, 0x208u, 0LL) )
    goto LABEL_21;
  v8 = 260LL;
  v9 = Buffer;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v10 = 260 - v8;
  if ( !v8 )
    goto LABEL_21;
  v11 = &Buffer[v10];
  if ( v10 != 260 )
  {
    v12 = 2147483646LL;
    v13 = (char *)((char *)L"%s" - (char *)v11);
    do
    {
      if ( !v12 )
        break;
      v14 = *(WCHAR *)((char *)v11 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v11 = v14;
      --v12;
      ++v11;
      --v8;
    }
    while ( v8 );
  }
  v15 = v11 - 1;
  if ( v8 )
    v15 = v11;
  *v15 = 0;
  if ( !v8 || (int)StringCchPrintfW((unsigned __int16 *)a3, 260LL, Buffer, lpBuffer) < 0 )
LABEL_21:
    StringCchCopyW(a3, 260LL, (char *)Buffer);
  return 1LL;
}
