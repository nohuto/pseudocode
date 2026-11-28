/*
 * XREFs of sub_18031B01C @ 0x18031B01C
 * Callers:
 *     sub_18031AB10 @ 0x18031AB10 (sub_18031AB10.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 */

__int64 __fastcall sub_18031B01C(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  HINSTANCE v4; // rbp
  HWND v5; // r14
  int v6; // esi
  DWORD v7; // r15d
  int v8; // edi
  __int64 v9; // rcx
  int v10; // ebx
  unsigned int v11; // r12d
  HWND v12; // rax
  int v14; // [rsp+90h] [rbp+8h] BYREF

  v2 = sub_1800CD7C8();
  v3 = *(_QWORD *)(a1 + 64);
  v4 = hInstance;
  v5 = *(HWND *)(a1 + 56);
  v6 = *(_DWORD *)(a1 + 84) - *(_DWORD *)(a1 + 76);
  v7 = v2 != 0 ? 0x400000 : 0;
  v14 = 4;
  sub_18006D4E0(v3, &v14, 0LL);
  v8 = *(_DWORD *)(a1 + 80) - *(_DWORD *)(a1 + 72) - v14;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(_DWORD *)(a1 + 76);
  v14 = 4;
  sub_18006D4E0(v9, &v14, 0LL);
  v11 = 0;
  v12 = sub_18008B230(v7, L"RICHEDIT50W", 0LL, 0x50200804u, *(_DWORD *)(a1 + 72) + v14, v10, v8, v6, v5, 0LL, v4, 0LL);
  *(_QWORD *)(a1 + 64) = v12;
  if ( v12 )
  {
    if ( !*(_DWORD *)(a1 + 36) )
    {
      SendMessageW(v12, 0x30u, *(_QWORD *)(a1 + 48), 0LL);
      v12 = *(HWND *)(a1 + 64);
    }
    SendMessageW(v12, 0x435u, 0LL, 0x10000LL);
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return v11;
}
