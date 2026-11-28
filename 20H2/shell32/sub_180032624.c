/*
 * XREFs of sub_180032624 @ 0x180032624
 * Callers:
 *     sub_180032348 @ 0x180032348 (sub_180032348.c)
 * Callees:
 *     sub_1800326B4 @ 0x1800326B4 (sub_1800326B4.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ??$common_chdir@_W@@YAHQEB_W@Z @ 0x1802B9C14 (--$common_chdir@_W@@YAHQEB_W@Z.c)
 */

__int64 __fastcall sub_180032624(__int64 a1, const WCHAR *a2, int a3)
{
  DWORD FileAttributesW; // eax
  char v7; // bl
  __int64 result; // rax

  FileAttributesW = GetFileAttributesW(a2);
  v7 = FileAttributesW;
  if ( FileAttributesW != -1 || (result = sub_180036360(), (int)result >= 0) )
  {
    if ( (v7 & 0x10) == 0 )
    {
LABEL_16:
      result = common_chdir<wchar_t>(a1, a2);
      if ( (int)result >= 0 )
        return 2147942402LL;
      return result;
    }
    if ( (v7 & 4) != 0 && (v7 & 2) != 0 || SetFileAttributesW(a2, 6u) )
    {
      result = 0LL;
    }
    else
    {
      result = sub_180036360();
      if ( (int)result < 0 )
        goto LABEL_8;
    }
    if ( a3 )
      result = sub_1800326B4(a2);
  }
LABEL_8:
  if ( (_DWORD)result == 1 || (_DWORD)result == -2147024891 )
    goto LABEL_16;
  return result;
}
