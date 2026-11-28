/*
 * XREFs of ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18020A7D4
 * Callers:
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x1801EF010 (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::operator() @ 0x1801EF21C (_lambda_976aeeb1db44afb42db31cb3099738d2_--operator().c)
 *     _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator() @ 0x1801EF644 (_lambda_b5e993972c3b5b1fd744d6c7858c99f6_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LoggerHelpers::ResponseStreamToString(IStream *pstm, wchar_t **ppszResponseString)
{
  HRESULT v4; // edi
  _ULARGE_INTEGER v5; // rsi
  _BYTE *v6; // rax
  _BYTE *v7; // rbx
  _ULARGE_INTEGER liSize; // [rsp+48h] [rbp+10h] BYREF

  *ppszResponseString = 0LL;
  v4 = IStream_Reset(pstm);
  if ( v4 >= 0 )
  {
    v4 = IStream_Size(pstm, &liSize);
    if ( v4 >= 0 )
    {
      v5 = liSize;
      if ( liSize.QuadPart )
      {
        v6 = CoTaskMemAlloc(liSize.QuadPart + 1);
        v7 = v6;
        if ( v6 )
        {
          v4 = IStream_Read(pstm, v6, v5.LowPart);
          if ( v4 >= 0 )
          {
            v7[v5.QuadPart] = 0;
            v4 = SHAnsiToUnicodeCPAlloc(65001LL, v7, ppszResponseString);
          }
        }
        else
        {
          v4 = -2147024882;
        }
        CoTaskMemFree(v7);
      }
    }
  }
  return (unsigned int)v4;
}
