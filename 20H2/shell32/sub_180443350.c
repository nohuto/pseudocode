/*
 * XREFs of sub_180443350 @ 0x180443350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804499E8 @ 0x1804499E8 (sub_1804499E8.c)
 */

__int64 __fastcall sub_180443350(__int64 a1, __int64 a2, LPWSTR *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  int StringW; // eax
  __int64 v7; // rax
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)a2 - 0x4ECD9D3B5F41FFEDLL;
  if ( *(_QWORD *)a2 == 0x4ECD9D3B5F41FFEDLL )
    v5 = *(_QWORD *)(a2 + 8) - 0xC59A9B8E152EE86LL;
  if ( !v5 )
  {
    StringW = sub_1804499E8((LPCWSTR)(a2 + 16), Buffer);
    goto LABEL_9;
  }
  v7 = *(_QWORD *)a2 - 0x45695C18A736AB80LL;
  if ( *(_QWORD *)a2 == 0x45695C18A736AB80LL )
    v7 = *(_QWORD *)(a2 + 8) - 0x2F43C680C622DA9BLL;
  if ( !v7 )
  {
    StringW = LoadStringW(hInstance, 0x1514u, Buffer, 128);
LABEL_9:
    if ( StringW )
      return (unsigned int)SHStrDupW(Buffer, a3);
  }
  return v4;
}
