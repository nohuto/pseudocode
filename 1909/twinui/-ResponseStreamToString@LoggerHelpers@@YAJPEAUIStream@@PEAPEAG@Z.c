/*
 * XREFs of ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801C637C
 * Callers:
 *     _lambda_264860971b8c8a889ab2dd090826815a_::operator() @ 0x1801A7E9C (_lambda_264860971b8c8a889ab2dd090826815a_--operator().c)
 *     _lambda_433eb80dbb851135063d3c356e4c817c_::operator() @ 0x1801A822C (_lambda_433eb80dbb851135063d3c356e4c817c_--operator().c)
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x1801A8B5C (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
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
