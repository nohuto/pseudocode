/*
 * XREFs of ZipWriterWriteCd @ 0x1801F549C
 * Callers:
 *     FinishZip @ 0x1801F52E0 (FinishZip.c)
 * Callees:
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 *     ZipFileWriterWriteCde @ 0x1801F59D4 (ZipFileWriterWriteCde.c)
 */

__int64 __fastcall ZipWriterWriteCd(__int64 a1)
{
  int v2; // r10d
  int v3; // edx
  unsigned int v4; // r10d
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rax
  int v9; // eax

  if ( !a1 )
  {
    v2 = -2147024809;
LABEL_3:
    v3 = v2;
    goto LABEL_4;
  }
  if ( *(_DWORD *)(a1 + 72) )
  {
    v2 = -2147467259;
    goto LABEL_3;
  }
  v5 = *(_QWORD **)(a1 + 40);
  v6 = (_QWORD *)(a1 + 64);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = v7;
  if ( !v5 )
  {
LABEL_11:
    *(_QWORD *)(a1 + 80) = v7;
    *(_QWORD *)(a1 + 88) = v8 - v7;
    v4 = 0;
    *(_DWORD *)(a1 + 72) = 1;
    return v4;
  }
  while ( 1 )
  {
    v9 = ZipFileWriterWriteCde(v5, a1 + 24, *v6, v6);
    if ( v9 < 0 )
      break;
    v5 = (_QWORD *)*v5;
    if ( !v5 )
    {
      v8 = *v6;
      goto LABEL_11;
    }
  }
  v3 = v9;
LABEL_4:
  LogErrorFxn(a1, v3);
  return v4;
}
