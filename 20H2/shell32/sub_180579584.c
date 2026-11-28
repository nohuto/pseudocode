/*
 * XREFs of sub_180579584 @ 0x180579584
 * Callers:
 *     sub_180577CA4 @ 0x180577CA4 (sub_180577CA4.c)
 *     sub_180578CF0 @ 0x180578CF0 (sub_180578CF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18057944C @ 0x18057944C (sub_18057944C.c)
 */

HRESULT __fastcall sub_180579584(
        __int64 a1,
        int a2,
        __int64 a3,
        void *a4,
        HDC a5,
        int a6,
        int a7,
        const WCHAR *a8,
        int a9,
        int a10,
        __int64 a11,
        tagRECT *a12,
        tagRECT *a13)
{
  int v14; // ebx
  HRESULT result; // eax
  __int64 v19; // [rsp+28h] [rbp-E0h]
  DTTOPTS v20; // [rsp+70h] [rbp-98h] BYREF
  tagRECT v21; // [rsp+C0h] [rbp-48h] BYREF

  v14 = 0;
  v21 = 0LL;
  if ( a12 )
    v21 = *a12;
  memset(&v20, 0, sizeof(v20));
  v20.dwSize = 72;
  if ( a11 )
    v14 = *(_DWORD *)(a11 + 4);
  v20.dwFlags = v14 | 0x200;
  result = sub_18057944C(a1, a2, a3, a4, a5, v19, a7, a8, a9, a10 | 0x400, &v21, &v20);
  *a13 = v21;
  return result;
}
