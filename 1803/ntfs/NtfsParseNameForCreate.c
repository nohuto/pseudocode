/*
 * XREFs of NtfsParseNameForCreate @ 0x1C010E49C
 * Callers:
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsParsePath @ 0x1C010E784 (NtfsParsePath.c)
 *     NtfsGetAttributeTypeCode @ 0x1C010EA54 (NtfsGetAttributeTypeCode.c)
 */

char __fastcall NtfsParseNameForCreate(
        __int64 a1,
        _UNICODE_STRING *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6,
        _WORD *a7,
        _DWORD *a8)
{
  __int64 v11; // rax
  _WORD *v12; // rbx
  char v13; // di
  __int64 v14; // rcx
  int Length; // edx
  int v16; // r13d
  int v17; // esi
  int v18; // eax
  char result; // al
  __int16 v20; // cx
  BOOL v21; // ecx
  char v22; // dl
  unsigned __int16 v23; // cx
  __int16 v24; // r8
  __int16 v25; // cx
  __int16 v26; // dx
  __int16 v27; // cx
  int AttributeTypeCode; // eax
  const UNICODE_STRING *v29; // rsi
  const UNICODE_STRING *v30; // rdi
  __int64 v31; // [rsp+30h] [rbp-61h]
  int v32; // [rsp+38h] [rbp-59h] BYREF
  _WORD *v33; // [rsp+40h] [rbp-51h]
  int v34[32]; // [rsp+50h] [rbp-41h] BYREF
  int v36; // [rsp+E8h] [rbp+57h]
  __int64 v37; // [rsp+F0h] [rbp+5Fh]

  memset(v34, 0, 0x40uLL);
  v11 = *(_QWORD *)(a4 + 8);
  v12 = a7;
  v13 = 0;
  v31 = v11;
  v14 = *((_QWORD *)a5 + 1);
  *a7 = 0;
  v37 = v14;
  *a8 = 0;
  Length = a2->Length;
  v16 = *a5 - Length;
  v17 = *a3 - Length;
  if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] == 58 )
    return 0;
  if ( !(_WORD)Length )
    goto LABEL_20;
  while ( 1 )
  {
    v18 = NtfsParsePath((int)a2, Length, (int)&v32, (int)v34, a2);
    if ( v18 >= 2 )
    {
      if ( v18 <= 3 )
        return 0;
      if ( v18 == 4 )
      {
        if ( a2->Length || v13 )
          return 0;
        v20 = **((_WORD **)a3 + 1);
        if ( v20 == 92 )
        {
          v21 = *(_WORD *)(*((_QWORD *)a3 + 1) + 2LL) != 58;
        }
        else
        {
          if ( v20 != 58 )
            return 0;
          v21 = 0;
        }
        if ( v21 )
          return 0;
      }
      else if ( v18 == 5 )
      {
        return 0;
      }
    }
    v22 = v34[0];
    if ( v18 && (v34[0] & 1) != 0 )
    {
      v27 = v32;
      if ( (unsigned __int16)v32 > 2u || (_WORD)v32 == 2 && *v33 != 92 )
        v27 = v32 + 2;
      v23 = LOWORD(v34[2]) + v27;
      LOWORD(v32) = v23;
    }
    else
    {
      v23 = v32;
    }
    v17 += v23;
    v16 += v23;
    v36 = v17;
    if ( !a2->Length )
      break;
    v29 = (const UNICODE_STRING *)&v34[10];
    v30 = (const UNICODE_STRING *)&v34[6];
    if ( (v34[0] & 4) == 0 )
      v29 = &NtfsEmptyString;
    if ( (v34[0] & 2) == 0 )
      v30 = &NtfsEmptyString;
    if ( (v30->Length && !FsRtlAreNamesEqual(v30, &NtfsIndexAllocation, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL))
       || v29->Length && !FsRtlAreNamesEqual(v29, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL)))
      && (v30->Length && !FsRtlAreNamesEqual(v30, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL))
       || v29->Length && !FsRtlAreNamesEqual(v29, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL)))
      && (!v30->Length
       || !FsRtlAreNamesEqual(v30, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL))
       && (!v30->Length
        || !FsRtlAreNamesEqual(v30, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL)))) )
    {
      return 0;
    }
    v13 = 1;
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v36 >> 1)) = 92;
    if ( v31 != v37 )
      *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1)) = 92;
    v17 = v36 + 2;
    v16 += 2;
    memmove((void *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)(v36 + 2) >> 1)), a2->Buffer, a2->Length);
    if ( v31 != v37 )
      memmove((void *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1)), a2->Buffer, a2->Length);
    a2->Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1));
  }
  v12 = a7;
  if ( (v34[0] & 4) != 0 )
    *(_OWORD *)a7 = *(_OWORD *)&v34[10];
  if ( (v22 & 2) == 0 )
  {
LABEL_20:
    v24 = v34[6];
    goto LABEL_21;
  }
  *(_DWORD *)(a6 + 140) |= 0x8000u;
  AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), &v34[6]);
  *a8 = AttributeTypeCode;
  if ( !AttributeTypeCode )
    return 0;
  v24 = v34[6];
  *(_WORD *)(a6 + 66) = v34[6];
LABEL_21:
  *a3 = v17;
  *a5 = v16;
  v25 = *a3;
  *(_WORD *)a4 = *a3;
  if ( *v12 || (*(_DWORD *)(a6 + 140) & 0x8000) != 0 )
  {
    v26 = v25 + *v12 + 2;
    *(_WORD *)a4 = v26;
    if ( (*(_DWORD *)(a6 + 140) & 0x8000) != 0 )
      *(_WORD *)a4 = v24 + v26 + 2;
  }
  result = 1;
  *(_WORD *)(a6 + 64) = *v12;
  return result;
}
