/*
 * XREFs of PmUpdateIdsGpt @ 0x1C002492C
 * Callers:
 *     PmUpdateIds @ 0x1C0024834 (PmUpdateIds.c)
 * Callees:
 *     memset @ 0x1C000A640 (memset.c)
 *     PmUuidCreate @ 0x1C0024B50 (PmUuidCreate.c)
 */

PVOID __fastcall PmUpdateIdsGpt(__int64 a1, char a2)
{
  _RTL_AVL_TABLE *v4; // r15
  _QWORD *v5; // rsi
  __int64 v6; // rax
  PVOID result; // rax
  unsigned int v8; // edx
  unsigned int i; // edi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 j; // rcx
  __int64 v14; // r8
  _QWORD Buffer[6]; // [rsp+20h] [rbp-58h] BYREF

  v4 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  memset(Buffer, 0, 0x28uLL);
  v5 = (_QWORD *)(a1 + 8);
  if ( a2 )
    goto LABEL_6;
  v6 = *v5 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *v5 == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *(_QWORD *)(a1 + 16) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v6 || (*(_OWORD *)&Buffer[3] = *(_OWORD *)v5, (result = RtlLookupElementGenericTableAvl(v4 + 3, Buffer)) != 0LL) )
LABEL_6:
    result = (PVOID)PmUuidCreate(a1 + 8);
  v8 = *(_DWORD *)(a1 + 4);
  for ( i = 0; i < v8; ++i )
  {
    v10 = a1 + 144LL * i;
    if ( a2 )
      goto LABEL_22;
    v11 = *(_QWORD *)(v10 + 96) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(v10 + 104) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v11 )
      goto LABEL_22;
    v12 = *(_QWORD *)(v10 + 96) - *v5;
    if ( !v12 )
      v12 = *(_QWORD *)(v10 + 104) - *(_QWORD *)(a1 + 16);
    if ( !v12 )
      goto LABEL_22;
    for ( j = i + 1; (unsigned int)j < v8; j = (unsigned int)(j + 1) )
    {
      v14 = *(_QWORD *)(v10 + 96) - *(_QWORD *)(144 * j + a1 + 96);
      if ( !v14 )
        v14 = *(_QWORD *)(v10 + 104) - *(_QWORD *)(144 * j + a1 + 104);
      if ( !v14 )
        goto LABEL_22;
    }
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(v10 + 96);
    result = RtlLookupElementGenericTableAvl(v4 + 3, Buffer);
    if ( result )
LABEL_22:
      result = (PVOID)PmUuidCreate(v10 + 96);
    v8 = *(_DWORD *)(a1 + 4);
  }
  return result;
}
