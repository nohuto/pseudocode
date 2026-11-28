/*
 * XREFs of sub_18055A69C @ 0x18055A69C
 * Callers:
 *     sub_18027D5FC @ 0x18027D5FC (sub_18027D5FC.c)
 *     sub_1803D734C @ 0x1803D734C (sub_1803D734C.c)
 * Callees:
 *     sub_18008B32C @ 0x18008B32C (sub_18008B32C.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 */

HWND __fastcall sub_18055A69C(
        __int64 a1,
        const WCHAR *a2,
        HWND a3,
        INT_PTR (__cdecl *a4)(HWND, UINT, WPARAM, LPARAM),
        LPARAM dwInitParam)
{
  HINSTANCE v5; // rbp
  HWND DialogParamW; // rbx
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v5 = hInstance;
  ulCookie = 0LL;
  if ( !sub_18008B370(&ulCookie) )
    return 0LL;
  if ( hActCtx[0] != (HANDLE)-3LL )
    sub_18008B32C();
  DialogParamW = CreateDialogParamW(v5, a2, a3, a4, dwInitParam);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return DialogParamW;
}
