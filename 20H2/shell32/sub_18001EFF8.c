/*
 * XREFs of sub_18001EFF8 @ 0x18001EFF8
 * Callers:
 *     sub_18001EB60 @ 0x18001EB60 (sub_18001EB60.c)
 *     sub_1802B6C2C @ 0x1802B6C2C (sub_1802B6C2C.c)
 *     sub_180339DC4 @ 0x180339DC4 (sub_180339DC4.c)
 *     sub_180387740 @ 0x180387740 (sub_180387740.c)
 *     sub_18044F794 @ 0x18044F794 (sub_18044F794.c)
 *     sub_1805350F4 @ 0x1805350F4 (sub_1805350F4.c)
 *     sub_1805397EC @ 0x1805397EC (sub_1805397EC.c)
 *     sub_1805446D8 @ 0x1805446D8 (sub_1805446D8.c)
 * Callees:
 *     sub_18008B32C @ 0x18008B32C (sub_18008B32C.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 */

HWND __fastcall sub_18001EFF8(
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rbx
  ULONG_PTR ulCookie[2]; // [rsp+60h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !(unsigned int)sub_18008B370(ulCookie) )
    return 0LL;
  if ( hActCtx != (HANDLE)-3LL )
    sub_18008B32C();
  Window = CreateWindowExW(
             0,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return Window;
}
