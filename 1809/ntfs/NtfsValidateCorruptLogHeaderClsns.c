/*
 * XREFs of NtfsValidateCorruptLogHeaderClsns @ 0x1C01572F0
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C0156BC0 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateClsn @ 0x1C0157398 (NtfsValidateClsn.c)
 */

bool __fastcall NtfsValidateCorruptLogHeaderClsns(_QWORD *a1, int a2, int a3, int a4, __int64 a5)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rbx
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rax
  bool result; // al
  int v14; // r9d
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int16 v17; // r11
  __int16 v18; // ax

  v6 = a1[3];
  v8 = HIWORD(v6);
  result = 0;
  if ( (unsigned __int8)NtfsValidateClsn(v6, a2, a3, a4, a5) )
  {
    v11 = a1[1];
    if ( (v11 & 0xFFFFFFFFFFFFLL) == 0 )
    {
      v12 = a1[2];
      if ( (v12 & 0xFFFFFFFFFFFFLL) == 0 && HIWORD(v11) == HIWORD(v12) && HIWORD(v11) == (_WORD)v8 )
        return 1;
    }
    if ( (unsigned __int8)NtfsValidateClsn(v11, a2, a3, v10, a5) )
    {
      v15 = a1[2];
      v16 = HIWORD(v15);
      if ( (unsigned __int8)NtfsValidateClsn(v15, a2, a3, v14, a5) )
      {
        if ( v17 == (_WORD)v16 && v17 == (_WORD)v8 )
          return 1;
        v18 = v17 + 1;
        if ( v17 == (_WORD)v16 && (_WORD)v8 == v18 )
          return 1;
        if ( (_WORD)v8 == v18 && (_WORD)v16 == (_WORD)v8 )
          return 1;
      }
    }
  }
  return result;
}
