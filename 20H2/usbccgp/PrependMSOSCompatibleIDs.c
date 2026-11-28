/*
 * XREFs of PrependMSOSCompatibleIDs @ 0x1C002BD9C
 * Callers:
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C000FC00 (memmove.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0024750 (BuildMSOSCompatibleIDs.c)
 *     GetFunctionMSOSCompatibleIDs @ 0x1C002B7A4 (GetFunctionMSOSCompatibleIDs.c)
 */

__int64 __fastcall PrependMSOSCompatibleIDs(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // esi
  __int64 v3; // rax
  __int64 v4; // rdi
  const void *v5; // rdx
  unsigned int v6; // ebp
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp+10h] BYREF
  _BYTE *v10; // [rsp+60h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 240);
  v10 = 0LL;
  v9 = 0LL;
  v8 = 0;
  GetFunctionMSOSCompatibleIDs(a1, &v10, &v9);
  if ( *(_QWORD *)(v1 + 48) )
    v2 = *(unsigned __int16 *)(v1 + 40);
  else
    v2 = 0;
  v3 = BuildMSOSCompatibleIDs(v10, v9, v2, &v8);
  v4 = v3;
  if ( v3 )
  {
    v5 = *(const void **)(v1 + 48);
    v6 = v8;
    if ( v5 )
      memmove((void *)(v3 + 2 * ((unsigned __int64)v8 >> 1)), v5, *(unsigned __int16 *)(v1 + 40));
    *(_WORD *)(v4 + 2 * ((unsigned __int64)(v2 + v6) >> 1)) = 0;
  }
  return v4;
}
