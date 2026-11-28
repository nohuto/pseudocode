/*
 * XREFs of ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18015427C
 * Callers:
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x180138E38 (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::operator() @ 0x180139044 (_lambda_976aeeb1db44afb42db31cb3099738d2_--operator().c)
 *     _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator() @ 0x18013946C (_lambda_b5e993972c3b5b1fd744d6c7858c99f6_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LoggerHelpers::ResponseStreamToString(IStream *pstm, struct IStream *a2, unsigned __int16 **a3)
{
  HRESULT v5; // edi
  ULARGE_INTEGER v6; // rsi
  _BYTE *v7; // rax
  _BYTE *v8; // rbx
  ULARGE_INTEGER pui; // [rsp+48h] [rbp+10h] BYREF

  a2->__vftable = 0LL;
  v5 = IStream_Reset(pstm);
  if ( v5 >= 0 )
  {
    v5 = IStream_Size(pstm, &pui);
    if ( v5 >= 0 )
    {
      v6 = pui;
      if ( pui.QuadPart )
      {
        v7 = CoTaskMemAlloc(pui.QuadPart + 1);
        v8 = v7;
        if ( v7 )
        {
          v5 = IStream_Read(pstm, v7, v6.LowPart);
          if ( v5 >= 0 )
          {
            v8[v6.QuadPart] = 0;
            v5 = SHAnsiToUnicodeCPAlloc(65001LL, v8, a2);
          }
        }
        else
        {
          v5 = -2147024882;
        }
        CoTaskMemFree(v8);
      }
    }
  }
  return (unsigned int)v5;
}
