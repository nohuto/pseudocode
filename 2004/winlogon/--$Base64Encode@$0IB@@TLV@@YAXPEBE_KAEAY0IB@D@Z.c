/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x14007D358
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x14007D5C4 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall TLV::Base64Encode<129>(char *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned int v4; // edi
  char v7; // dl
  unsigned int v8; // r9d
  unsigned __int64 v9; // rax
  unsigned int v10; // r8d
  char result; // al

  v3 = 0LL;
  v4 = 0;
  do
  {
    v7 = *a1;
    ++v4;
    v8 = (unsigned __int8)a1[1];
    v9 = (unsigned __int8)*a1;
    v10 = (unsigned __int8)a1[2];
    a1 += 3;
    *(_BYTE *)(v3 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v9 >> 2];
    v3 += 4LL;
    *(_BYTE *)(v3 + a3 - 3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v8 >> 4) | (unsigned __int8)(16 * (v7 & 3))];
    *(_BYTE *)(v3 + a3 - 2) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v10 >> 6) | (unsigned __int8)(4 * (v8 & 0xF))];
    result = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v10 & 0x3F];
    *(_BYTE *)(v3 + a3 - 1) = result;
  }
  while ( v4 < 4 );
  *(_BYTE *)(v3 + a3) = 0;
  return result;
}
