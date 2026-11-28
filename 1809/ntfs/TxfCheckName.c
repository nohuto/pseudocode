/*
 * XREFs of TxfCheckName @ 0x1C002914C
 * Callers:
 *     NtfsAddNameToParent @ 0x1C011820C (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     TxfLookupIsoName @ 0x1C013EC38 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C013EE98 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckName(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const void *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned int v10; // ebx
  __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int16 v15; // dx
  unsigned __int16 v16; // cx
  __int16 v17; // ax
  bool v18; // zf
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  __int16 v21; // [rsp+38h] [rbp-40h] BYREF
  char v22; // [rsp+3Ah] [rbp-3Eh]
  char v23; // [rsp+3Bh] [rbp-3Dh]
  __int64 v24; // [rsp+40h] [rbp-38h]
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  __int64 v26; // [rsp+88h] [rbp+10h]

  v26 = a2;
  v7 = 0LL;
  v20 = 0LL;
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
    return 2LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
  v21 = 0;
  v22 = *(_WORD *)a3 >> 1;
  v23 = 0;
  v24 = *(_QWORD *)(a3 + 8);
  v8 = TxfLookupIsoName(*(_QWORD *)(a2 + 512), &v21, 0LL, 0LL, &v25);
  if ( v8 )
  {
    if ( (unsigned __int16)((*(_WORD *)v8 & 3) - 1) > 1u )
      v9 = 0LL;
    else
      v9 = *(_QWORD *)(v8 + 8);
    v10 = 2;
    if ( (*(_WORD *)v8 & 2) != 0 )
    {
      if ( v9 )
      {
        if ( (*(_BYTE *)v9 & 0x10) != 0 )
        {
LABEL_29:
          v10 = 0;
        }
        else
        {
          v21 = 4;
          v22 = *(_BYTE *)(v9 + 2);
          v23 = 0;
          v11 = *(_WORD *)v9 & 3;
          if ( v11 )
          {
            if ( v11 == 1 )
            {
              v12 = v9 + 16;
            }
            else
            {
              v18 = v11 == 2;
              v12 = v9 + 102;
              if ( !v18 )
                v12 = 0LL;
            }
          }
          else
          {
            v12 = *(_QWORD *)(v9 + 8);
          }
          v24 = v12;
          while ( 1 )
          {
            v13 = *(_QWORD *)(a2 + 512);
            v14 = v20 ? TxfLookupNextIsoName(v13, &v21, 0LL, &v20, &v25) : TxfLookupIsoName(v13, &v21, 0LL, &v20, &v25);
            if ( !v14 )
              break;
            v15 = *(_WORD *)v14;
            if ( (*(_WORD *)v14 & 1) != 0 && v25 != *(_QWORD *)(v14 + 8)
              || (v15 & 2) != 0 && (v25 != v14 || (v15 & 0x10) != 0) )
            {
              goto LABEL_29;
            }
          }
          v16 = 2 * *(unsigned __int8 *)(v9 + 2);
          *(_WORD *)a4 = v16;
          v17 = *(_WORD *)v9 & 3;
          if ( v17 )
          {
            if ( v17 == 1 )
            {
              v7 = (const void *)(v9 + 16);
            }
            else if ( v17 == 2 )
            {
              v7 = (const void *)(v9 + 102);
            }
          }
          else
          {
            v7 = *(const void **)(v9 + 8);
          }
          memmove(*(void **)(a4 + 8), v7, v16);
        }
      }
    }
    else
    {
      v10 = 1;
    }
  }
  else
  {
    v10 = 2;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  return v10;
}
