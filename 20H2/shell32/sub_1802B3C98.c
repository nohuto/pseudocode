/*
 * XREFs of sub_1802B3C98 @ 0x1802B3C98
 * Callers:
 *     sub_1802B32D0 @ 0x1802B32D0 (sub_1802B32D0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1802B3C98(__int64 a1)
{
  WCHAR *v1; // rbx
  __int64 result; // rax
  int v4[4]; // [rsp+30h] [rbp-488h] BYREF
  WCHAR Src[280]; // [rsp+40h] [rbp-478h] BYREF
  WCHAR Dst[280]; // [rsp+270h] [rbp-248h] BYREF

  v1 = (WCHAR *)(a1 + 80);
  *(_WORD *)(a1 + 80) = 0;
  memset(Src, 0, sizeof(Src));
  memset(Dst, 0, sizeof(Dst));
  v4[0] = 560;
  if ( (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, WCHAR *, int *))SKGetValueW)(
              2LL,
              L"MyComputer\\defragpath",
              0LL,
              0LL,
              Src,
              v4) < 0
    || !ExpandEnvironmentStringsW(Src, Dst, 0x118u)
    || (result = sub_180056860((char *)v1, 260LL, (const char *)Dst, (unsigned int)(*(_DWORD *)(a1 + 600) + 65)),
        (int)result < 0) )
  {
    if ( GetSystemDirectoryW(v1, 0x104u) && PathCchCombine(v1, 0x104uLL, v1, L"dfrgui.exe") >= 0 )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      *v1 = 0;
    }
  }
  return result;
}
