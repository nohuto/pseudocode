/*
 * XREFs of HidpGetCollectionDescriptor @ 0x1C000A700
 * Callers:
 *     AllocCollectionResources @ 0x1C002E700 (AllocCollectionResources.c)
 * Callees:
 *     memmove @ 0x1C000BD80 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionDescriptor(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r11
  unsigned int v5; // edi
  unsigned int *v6; // rsi
  __int64 v8; // rbx
  unsigned int v9; // r10d
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  v6 = a4;
  v8 = 0LL;
  if ( !v4 )
    goto LABEL_11;
  a4 = (unsigned int *)*(unsigned int *)(a1 + 96);
  v9 = 0;
  if ( !(_DWORD)a4 )
    goto LABEL_11;
  while ( 1 )
  {
    v10 = v4 + 40LL * v9;
    if ( *(unsigned __int8 *)(v10 + 4) == (_DWORD)a2 )
      break;
    if ( ++v9 >= (unsigned int)a4 )
      goto LABEL_11;
  }
  v8 = v4 + 40LL * v9;
  if ( !v10 )
  {
LABEL_11:
    TraceLoggingGetCollectionDescFailed(a1, a2, a3, a4);
    if ( !v8 )
      return 3221225534LL;
  }
  v11 = *v6;
  if ( *v6 < *(unsigned __int16 *)(v8 + 26) )
    v5 = -1073741306;
  else
    v11 = *(unsigned __int16 *)(v8 + 26);
  memmove(a3, *(const void **)(v8 + 32), v11);
  result = v5;
  *v6 = *(unsigned __int16 *)(v8 + 26);
  return result;
}
