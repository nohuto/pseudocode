/*
 * XREFs of sub_1802764F4 @ 0x1802764F4
 * Callers:
 *     sub_180275D0C @ 0x180275D0C (sub_180275D0C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall sub_1802764F4(HANDLE hFile, _QWORD *a2)
{
  SIZE_T v2; // rdi
  __int64 v5; // r14
  HLOCAL v6; // rbx
  signed int result; // eax

  v2 = 1056LL;
  *a2 = 0LL;
  v5 = 1024LL;
  v6 = LocalAlloc(0x40u, 0x420uLL);
  if ( v6 )
  {
    while ( !GetFileInformationByHandleEx(hFile, FileStreamInfo, v6, v2) )
    {
      result = sub_180036360();
      if ( result == -2147024662 )
      {
        v2 += v5;
        v6 = LocalReAlloc(v6, v2, 0x42u);
        v5 *= 2LL;
        result = v6 == 0LL ? 0x8007000E : 0;
        if ( v6 )
          continue;
      }
      goto LABEL_8;
    }
    result = 0;
  }
  else
  {
    result = -2147024882;
  }
LABEL_8:
  if ( result < 0 )
    v6 = 0LL;
  *a2 = v6;
  return result;
}
