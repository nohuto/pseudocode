/*
 * XREFs of ZipWriterWriteEocd @ 0x18028B584
 * Callers:
 *     FinishZip @ 0x18028B304 (FinishZip.c)
 * Callees:
 *     LogErrorFxn @ 0x18028B3BC (LogErrorFxn.c)
 *     Alloc @ 0x18028B80C (Alloc.c)
 *     Free @ 0x18028B8A8 (Free_ea_18028B8A8.c)
 *     Write @ 0x18028B998 (Write.c)
 */

__int64 __fastcall ZipWriterWriteEocd(__int64 a1)
{
  _DWORD *v2; // rsi
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // r8
  int v8; // eax
  int v9; // edx
  _DWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v2 = 0LL;
  if ( !a1 )
  {
    v3 = -2147024809;
LABEL_11:
    v9 = v3;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 72) != 1 || *(_DWORD *)(a1 + 76) == 1 )
  {
    v3 = -2147467259;
    goto LABEL_11;
  }
  v4 = Alloc(a1, 98LL, &v11);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v2 = v11;
    v7 = v11;
    *v11 = 101075792;
    *(_QWORD *)(v7 + 1) = 44LL;
    *(_QWORD *)(v7 + 3) = 2949165LL;
    v7[5] = 0;
    *((_QWORD *)v7 + 3) = *(_QWORD *)(a1 + 56);
    *((_QWORD *)v7 + 4) = *(_QWORD *)(a1 + 56);
    *((_QWORD *)v7 + 5) = *(_QWORD *)(a1 + 88);
    *((_QWORD *)v7 + 6) = *(_QWORD *)(a1 + 80);
    *((_QWORD *)v7 + 7) = 117853008LL;
    *((_QWORD *)v7 + 8) = v6;
    v7[18] = 1;
    *(_QWORD *)(v7 + 19) = 101010256LL;
    v7[21] = -1;
    v7[22] = -1;
    v7[23] = -1;
    *((_WORD *)v7 + 48) = 0;
    v8 = Write(a1 + 24, 98LL, v7);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = v8;
LABEL_12:
      LogErrorFxn(a1, v9);
      goto LABEL_13;
    }
    *(_QWORD *)(a1 + 64) += 98LL;
    v3 = 0;
    *(_DWORD *)(a1 + 76) = 1;
  }
  else
  {
    LogErrorFxn(v5, v4);
    v2 = v11;
  }
LABEL_13:
  Free(a1, v2);
  return v3;
}
