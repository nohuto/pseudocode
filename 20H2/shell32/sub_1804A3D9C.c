/*
 * XREFs of sub_1804A3D9C @ 0x1804A3D9C
 * Callers:
 *     sub_1804A41E0 @ 0x1804A41E0 (sub_1804A41E0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A3D9C(DWORD dwMessageId, int a2, char *a3)
{
  HMODULE ModuleHandleW; // rax
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // rax
  WCHAR v13; // r9
  WCHAR *v14; // rax
  WCHAR Buffer[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR lpBuffer[520]; // [rsp+250h] [rbp-438h] BYREF

  Buffer[0] = 0;
  LoadStringW(hInstance, a2 != 0 ? 5972 : 5975, Buffer, 260);
  if ( dwMessageId - 12000 > 0xBF )
    goto LABEL_22;
  ModuleHandleW = (HMODULE)lpSource;
  if ( !lpSource )
  {
    ModuleHandleW = GetModuleHandleW(L"WININET");
    lpSource = ModuleHandleW;
  }
  if ( dwMessageId == 12003 || !FormatMessageW(0x800u, ModuleHandleW, dwMessageId, 0, lpBuffer, 0x208u, 0LL) )
    goto LABEL_22;
  v6 = 260LL;
  v7 = Buffer;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = v6 ? 260 - v6 : 0LL;
  if ( !v6 )
    goto LABEL_22;
  v9 = &Buffer[v8];
  v10 = 260 - v8;
  if ( v8 != 260 )
  {
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"%s" - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  v14 = v9 - 1;
  if ( v10 )
    v14 = v9;
  *v14 = 0;
  if ( !v10 || (int)sub_180056860(a3, 260LL, (const char *)Buffer, lpBuffer) < 0 )
LABEL_22:
    sub_180055790(a3, 260LL, (__int64)Buffer);
  return 1LL;
}
