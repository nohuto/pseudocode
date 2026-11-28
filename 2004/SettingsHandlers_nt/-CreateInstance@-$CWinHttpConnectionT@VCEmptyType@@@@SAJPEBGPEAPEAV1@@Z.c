/*
 * XREFs of ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x180213240
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021290C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x180213B00 (-Init@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18021506C (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CreateInstance(__int64 a1, _QWORD *a2)
{
  char *v3; // rax
  char *v4; // rdi
  unsigned int v5; // esi
  int v6; // ecx
  void *v7; // rbx
  int v8; // eax

  v3 = (char *)operator new(0xE0uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0xE0uLL);
    *(_DWORD *)v4 = 1;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 12) = 0LL;
    *((_QWORD *)v4 + 13) = 0LL;
    *((_QWORD *)v4 + 14) = 0LL;
    *((_QWORD *)v4 + 15) = 0LL;
    *((_QWORD *)v4 + 16) = 0LL;
    *((_QWORD *)v4 + 17) = 0LL;
    *((_QWORD *)v4 + 18) = 0LL;
    *(_OWORD *)(v4 + 152) = 0LL;
    *(_OWORD *)(v4 + 168) = 0LL;
    *(_OWORD *)(v4 + 184) = 0LL;
    *((_QWORD *)v4 + 20) = 0LL;
    *((_QWORD *)v4 + 21) = 0LL;
    *((_QWORD *)v4 + 22) = 0LL;
    *((_QWORD *)v4 + 23) = 0LL;
    *((_QWORD *)v4 + 24) = 0LL;
    *((_QWORD *)v4 + 26) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v8 = CWinHttpConnectionT<CEmptyType>::Init(v4);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v7 = 0LL;
      *a2 = v4;
      goto LABEL_10;
    }
    v6 = v8;
  }
  else
  {
    v5 = -2147024882;
    v6 = -2147024882;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
  v7 = v4;
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v7 && _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
  {
    CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>(v7);
    operator delete(v7);
  }
  return v5;
}
