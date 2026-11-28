/*
 * XREFs of ?GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z @ 0x1802757D4
 * Callers:
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___ @ 0x180274FEC (Windows--FileHelpers--ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 */

signed int __fastcall Windows::FileHelpers::GetStreamInfo(HANDLE hFile, _QWORD *a2, struct _FILE_STREAM_INFO **a3)
{
  SIZE_T v3; // rdi
  __int64 v6; // r14
  HLOCAL v7; // rbx
  signed int result; // eax

  v3 = 1056LL;
  *a2 = 0LL;
  v6 = 1024LL;
  v7 = LocalAlloc(0x40u, 0x420uLL);
  if ( v7 )
  {
    while ( !GetFileInformationByHandleEx(hFile, FileStreamInfo, v7, v3) )
    {
      result = ResultFromKnownLastError();
      if ( result == -2147024662 )
      {
        v3 += v6;
        v7 = LocalReAlloc(v7, v3, 0x42u);
        v6 *= 2LL;
        result = v7 == 0LL ? 0x8007000E : 0;
        if ( v7 )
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
    v7 = 0LL;
  *a2 = v7;
  return result;
}
