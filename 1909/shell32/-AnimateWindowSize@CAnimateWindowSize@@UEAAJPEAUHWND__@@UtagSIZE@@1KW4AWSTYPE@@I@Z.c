/*
 * XREFs of ?AnimateWindowSize@CAnimateWindowSize@@UEAAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x180359980
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Start@CAnimateWindowSizeWorker@@QEAAJXZ @ 0x180359A68 (-Start@CAnimateWindowSizeWorker@@QEAAJXZ.c)
 */

__int64 __fastcall CAnimateWindowSize::AnimateWindowSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  unsigned int v10; // esi
  _QWORD *v11; // rax
  DWORD_PTR v12; // rcx

  v10 = -2147024882;
  v11 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v12 = (DWORD_PTR)v11;
  if ( v11 )
  {
    *v11 = a2;
    v11[1] = a3;
    v11[2] = a4;
    *((_DWORD *)v11 + 6) = a5;
    *((_DWORD *)v11 + 7) = a6;
    *((_DWORD *)v11 + 8) = a7;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
    return (unsigned int)CAnimateWindowSizeWorker::Start(v12);
  return v10;
}
