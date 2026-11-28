/*
 * XREFs of sub_1803A7680 @ 0x1803A7680
 * Callers:
 *     sub_180134430 @ 0x180134430 (sub_180134430.c)
 *     sub_1803A9DD0 @ 0x1803A9DD0 (sub_1803A9DD0.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_1803A53C8 @ 0x1803A53C8 (sub_1803A53C8.c)
 */

__int64 __fastcall sub_1803A7680(LPVOID lpMem)
{
  __int64 result; // rax
  HWND v3; // rcx
  LRESULT v4; // rax

  result = (unsigned int)(*((_DWORD *)lpMem + 6) - 1);
  *((_DWORD *)lpMem + 6) = result;
  if ( !(_DWORD)result )
  {
    v3 = (HWND)*((_QWORD *)lpMem + 4);
    if ( v3 )
    {
      v4 = SendMessageW(v3, 0x1109u, 0LL, 0LL);
      sub_18001B2F0(v4);
      RemovePropW(*((HWND *)lpMem + 4), L"MSAAStateImageMapCount");
      RemovePropW(*((HWND *)lpMem + 4), L"MSAAStateImageMapAddr");
    }
    sub_1803A53C8((char *)lpMem, 1);
    return 0LL;
  }
  return result;
}
