/*
 * XREFs of sub_1803D1A60 @ 0x1803D1A60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803D32F0 @ 0x1803D32F0 (sub_1803D32F0.c)
 *     sub_1803D3B08 @ 0x1803D3B08 (sub_1803D3B08.c)
 */

__int64 __fastcall sub_1803D1A60(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v4; // edi
  HWND v5; // rcx
  UINT v6; // edx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v2 = a2;
  if ( *(_DWORD *)(a1 + 144) || !*(_DWORD *)(a1 + 140) || *(_DWORD *)(a1 + 136) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 56) )
      IUnknown_GetWindow(*(IUnknown **)(a1 + 16), (HWND *)(a1 + 56));
    v4 = sub_1803D3B08((void *)(a1 - 40));
    if ( v4 >= 0 )
    {
      v5 = *(HWND *)(a1 + 64);
      *(_DWORD *)(a1 + 132) = v2;
      PostMessageW(v5, 0x8004u, 0LL, 0LL);
      if ( !*(_QWORD *)(a1 + 200) )
      {
        v6 = *((_DWORD *)&unk_18063A8B8 + 4 * v2);
        if ( v6 != -1 )
        {
          LoadStringW(hInstance, v6, Buffer, 64);
          return (unsigned int)sub_1803D32F0(a1 - 32, Buffer);
        }
      }
    }
  }
  return (unsigned int)v4;
}
