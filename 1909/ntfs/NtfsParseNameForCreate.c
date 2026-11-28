/*
 * XREFs of NtfsParseNameForCreate @ 0x1C0140840
 * Callers:
 *     NtfsFindStartingNode @ 0x1C0126720 (NtfsFindStartingNode.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsParsePath @ 0x1C0140A98 (NtfsParsePath.c)
 *     NtfsGetAttributeTypeCode @ 0x1C0140D80 (NtfsGetAttributeTypeCode.c)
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
  unsigned __int16 *v8; // rsi
  __int64 v11; // rax
  _WORD *v12; // rbx
  char v13; // di
  __int64 v14; // rcx
  int Length; // edx
  int v16; // r13d
  int v17; // r12d
  int v18; // eax
  __int16 v19; // cx
  BOOL v20; // ecx
  char v21; // dl
  unsigned __int16 v22; // cx
  __int16 v23; // r8
  __int16 v24; // cx
  __int16 v25; // dx
  char result; // al
  __int16 v27; // cx
  int AttributeTypeCode; // eax
  const UNICODE_STRING *v29; // rsi
  const UNICODE_STRING *v30; // rdi
  __int64 v31; // [rsp+38h] [rbp-61h]
  int v32[2]; // [rsp+40h] [rbp-59h] BYREF
  _WORD *v33; // [rsp+48h] [rbp-51h]
  int v34[32]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v36; // [rsp+F0h] [rbp+57h]

  v8 = a3;
  *(_QWORD *)v32 = 0LL;
  v33 = 0LL;
  memset(v34, 0, 0x40uLL);
  v11 = *(_QWORD *)(a4 + 8);
  v12 = a7;
  v13 = 0;
  v31 = v11;
  v14 = *((_QWORD *)a5 + 1);
  *a7 = 0;
  v36 = v14;
  *a8 = 0;
  Length = a2->Length;
  v16 = *a5 - Length;
  v17 = *v8 - Length;
  if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] == 58 )
    return 0;
  if ( !(_WORD)Length )
    goto LABEL_19;
  while ( 1 )
  {
    v18 = NtfsParsePath((int)a2, Length, (int)v32, (int)v34, a2);
    if ( v18 >= 2 )
    {
      if ( v18 <= 3 )
        return 0;
      if ( v18 == 4 )
      {
        if ( a2->Length || v13 )
          return 0;
        v19 = **((_WORD **)v8 + 1);
        if ( v19 == 92 )
        {
          v20 = *(_WORD *)(*((_QWORD *)v8 + 1) + 2LL) != 58;
        }
        else
        {
          if ( v19 != 58 )
            return 0;
          v20 = 0;
        }
        if ( v20 )
          return 0;
      }
      else if ( v18 == 5 )
      {
        return 0;
      }
    }
    v21 = v34[0];
    if ( v18 && (v34[0] & 1) != 0 )
    {
      v27 = v32[0];
      if ( LOWORD(v32[0]) > 2u || LOWORD(v32[0]) == 2 && *v33 != 92 )
        v27 = LOWORD(v32[0]) + 2;
      v22 = LOWORD(v34[2]) + v27;
      LOWORD(v32[0]) = v22;
    }
    else
    {
      v22 = v32[0];
    }
    v17 += v22;
    v16 += v22;
    if ( !a2->Length )
      break;
    v29 = (const UNICODE_STRING *)&v34[10];
    v30 = (const UNICODE_STRING *)&v34[6];
    if ( (v34[0] & 4) == 0 )
      v29 = &NtfsEmptyString;
    if ( (v34[0] & 2) == 0 )
      v30 = &NtfsEmptyString;
    if ( (v30->Length && !FsRtlAreNamesEqual(v30, &NtfsIndexAllocation, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 96) + 776LL))
       || v29->Length && !FsRtlAreNamesEqual(v29, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 96) + 776LL)))
      && (v30->Length && !FsRtlAreNamesEqual(v30, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 96) + 776LL))
       || v29->Length && !FsRtlAreNamesEqual(v29, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 96) + 776LL)))
      && (!v30->Length
       || !FsRtlAreNamesEqual(v30, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 96) + 776LL))
       && (!v30->Length
        || !FsRtlAreNamesEqual(v30, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 96) + 776LL)))) )
    {
      return 0;
    }
    v8 = a3;
    v13 = 1;
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v17 >> 1)) = 92;
    if ( v31 != v36 )
      *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1)) = 92;
    v17 += 2;
    v16 += 2;
    memmove((void *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v17 >> 1)), a2->Buffer, a2->Length);
    if ( v31 != v36 )
      memmove((void *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1)), a2->Buffer, a2->Length);
    a2->Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1));
  }
  v12 = a7;
  if ( (v34[0] & 4) != 0 )
    *(_OWORD *)a7 = *(_OWORD *)&v34[10];
  if ( (v21 & 2) == 0 )
  {
LABEL_19:
    v23 = v34[6];
    goto LABEL_20;
  }
  *(_DWORD *)(a6 + 156) |= 0x8000u;
  AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), &v34[6]);
  *a8 = AttributeTypeCode;
  if ( !AttributeTypeCode )
    return 0;
  v23 = v34[6];
  *(_WORD *)(a6 + 66) = v34[6];
LABEL_20:
  *v8 = v17;
  *a5 = v16;
  v24 = *v8;
  *(_WORD *)a4 = *v8;
  if ( *v12 || (*(_DWORD *)(a6 + 156) & 0x8000) != 0 )
  {
    v25 = v24 + *v12 + 2;
    *(_WORD *)a4 = v25;
    if ( (*(_DWORD *)(a6 + 156) & 0x8000) != 0 )
      *(_WORD *)a4 = v23 + v25 + 2;
  }
  result = 1;
  *(_WORD *)(a6 + 64) = *v12;
  return result;
}
