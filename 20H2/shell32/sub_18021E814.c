/*
 * XREFs of sub_18021E814 @ 0x18021E814
 * Callers:
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021DAD0 @ 0x18021DAD0 (sub_18021DAD0.c)
 *     sub_18021E9A4 @ 0x18021E9A4 (sub_18021E9A4.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

__int64 __fastcall sub_18021E814(__int64 a1, HWND a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rbp
  __int64 v7; // rax
  unsigned int v8; // edx
  bool v9; // zf
  WCHAR *v10; // rax
  HLOCAL hMem[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR v14[64]; // [rsp+D0h] [rbp-B8h] BYREF

  LoadStringW(hInstance, 0x3161u, Buffer, 64);
  LoadStringW(hInstance, 0x3160u, v14, 64);
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 856) )
      break;
    v6 = 208LL * v5;
    if ( !StrCmpICW((LPCWSTR)(v6 + *(_QWORD *)(a1 + 848) + 136LL), L"UDF") )
    {
      v7 = *(_QWORD *)(a1 + 848);
      v8 = *(unsigned __int16 *)(v7 + v6 + 2);
      v9 = (*(_BYTE *)(v7 + 208LL * v5) & 4) == 0;
      v10 = Buffer;
      if ( !v9 )
        v10 = v14;
      v4 = sub_1805219D4(1024LL, v10, 0LL, 0LL, hMem, L"UDF", v8 >> 8, (unsigned __int8)v8);
      if ( v4 >= 0 )
      {
        if ( (unsigned int)sub_18021DAD0(a2, (LPARAM)hMem[0], v5) == -1 )
          v4 = -2147467259;
        LocalFree(hMem[0]);
      }
    }
    ++v5;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    sub_18021E9A4(a1, a2, 1LL);
  return (unsigned int)v4;
}
