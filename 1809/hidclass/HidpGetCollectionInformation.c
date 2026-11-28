/*
 * XREFs of HidpGetCollectionInformation @ 0x1C000A7C0
 * Callers:
 *     InitializeCollection @ 0x1C002E840 (InitializeCollection.c)
 * Callees:
 *     memmove @ 0x1C000BD80 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionInformation(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r11
  unsigned int v5; // esi
  __int64 v9; // rdi
  unsigned int v10; // ebp
  unsigned int v11; // r10d
  __int64 v12; // rax
  char v13; // cl
  unsigned int v14; // eax
  __int64 result; // rax
  int Src; // [rsp+20h] [rbp-28h] BYREF
  char v17; // [rsp+24h] [rbp-24h]
  __int16 v18; // [rsp+26h] [rbp-22h]
  __int16 v19; // [rsp+28h] [rbp-20h]
  __int16 v20; // [rsp+2Ah] [rbp-1Eh]

  v4 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  v9 = 0LL;
  if ( !v4 )
    goto LABEL_11;
  v10 = *(_DWORD *)(a1 + 96);
  v11 = 0;
  if ( !v10 )
    goto LABEL_11;
  while ( 1 )
  {
    v12 = v4 + 40LL * v11;
    if ( *(unsigned __int8 *)(v12 + 4) == (_DWORD)a2 )
      break;
    if ( ++v11 >= v10 )
      goto LABEL_11;
  }
  v9 = v4 + 40LL * v11;
  if ( !v12 )
  {
LABEL_11:
    TraceLoggingGetCollectionDescFailed(a1, a2, a3, a4);
    if ( !v9 )
      return 3221225534LL;
  }
  Src = *(unsigned __int16 *)(v9 + 26);
  v13 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
  v18 = *(_WORD *)(a1 + 32);
  v19 = *(_WORD *)(a1 + 34);
  v20 = *(_WORD *)(a1 + 36);
  v14 = *a4;
  v17 = v13;
  if ( v14 < 0xC )
    v5 = -1073741306;
  else
    v14 = 12;
  memmove(a3, &Src, v14);
  result = v5;
  *a4 = 12;
  return result;
}
