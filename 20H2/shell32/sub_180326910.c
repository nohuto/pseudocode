/*
 * XREFs of sub_180326910 @ 0x180326910
 * Callers:
 *     sub_180327E7C @ 0x180327E7C (sub_180327E7C.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803283C0 @ 0x1803283C0 (sub_1803283C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180326910(__int64 a1, __int64 a2, void **a3, LPWSTR *a4)
{
  HRESULT v7; // ebx
  const WCHAR *v8; // rdi
  const WCHAR *FileNameW; // rsi
  LPWSTR v10; // rcx
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  *a3 = 0LL;
  v7 = sub_1803283C0(a1 - 8);
  if ( v7 >= 0 )
  {
    v8 = (const WCHAR *)(a1 + 92);
    FileNameW = PathFindFileNameW(v8);
    v7 = -2147418113;
    if ( FileNameW != v8 )
    {
      ppwsz = 0LL;
      v7 = SHStrDupW(v8, &ppwsz);
      if ( v7 >= 0 )
      {
        v7 = -2147418113;
        if ( PathRemoveFileSpecW(ppwsz) )
        {
          v7 = SHCreateItemFromParsingName(ppwsz, 0LL, &stru_1805F46A0, &ppv);
          if ( v7 >= 0 )
          {
            v7 = SHStrDupW(FileNameW, a4);
            if ( v7 >= 0 )
            {
              *a3 = ppv;
              ppv = 0LL;
            }
            sub_180071A98((__int64 *)&ppv);
          }
        }
      }
      v10 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v10);
    }
  }
  return (unsigned int)v7;
}
