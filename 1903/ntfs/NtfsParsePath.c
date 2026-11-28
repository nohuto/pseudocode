/*
 * XREFs of NtfsParsePath @ 0x1C013E978
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C013E720 (NtfsParseNameForCreate.c)
 * Callees:
 *     NtfsParseName @ 0x1C013EAC0 (NtfsParseName.c)
 */

__int64 __fastcall NtfsParsePath(__m128i *a1, char a2, __int64 a3, int *a4, PUNICODE_STRING RemainingName)
{
  unsigned int v5; // ebx
  char v8; // r15
  UNICODE_STRING v9; // xmm1
  __int16 v10; // ax
  _WORD *v11; // xmm0_8
  unsigned __int16 v12; // ax
  _UNICODE_STRING *v13; // r14
  USHORT Length; // r12
  __int64 v15; // rdx
  int v16; // eax
  __int16 v18; // dx
  __int16 v19; // r8
  __int16 v20; // cx
  PUNICODE_STRING v21; // rcx
  _UNICODE_STRING FirstName; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING Path; // [rsp+30h] [rbp-10h] BYREF
  char v24; // [rsp+78h] [rbp+38h] BYREF

  v24 = a2;
  v5 = 0;
  *(_QWORD *)&FirstName.Length = 0LL;
  FirstName.Buffer = 0LL;
  *a4 = 0;
  v8 = 1;
  v9 = (UNICODE_STRING)*a1;
  v10 = 2;
  v11 = (_WORD *)_mm_srli_si128(*a1, 8).m128i_u64[0];
  *(_QWORD *)(a3 + 8) = v11;
  if ( *v11 != 92 )
    v10 = 0;
  *(_WORD *)a3 = v10;
  *(_WORD *)(a3 + 2) = v10;
  v12 = _mm_cvtsi128_si32((__m128i)v9);
  if ( *(_WORD *)a3 == v12 )
  {
    v21 = RemainingName;
    RemainingName->Length = 0;
    v21->Buffer = &v11[(unsigned __int64)v12 >> 1];
    return 0LL;
  }
  else
  {
    v13 = RemainingName;
    while ( 1 )
    {
      Path = v9;
      FsRtlDissectName(&Path, &FirstName, v13);
      Length = v13->Length;
      Path = FirstName;
      if ( !(unsigned __int8)NtfsParseName(&Path, v15, &v24, a4) )
        return 3 - (unsigned int)(v24 != 0);
      v16 = *a4;
      if ( *a4 != 1 )
        break;
      v18 = *((_WORD *)a4 + 4);
      v19 = *((_WORD *)a4 + 5);
      if ( v18 == v19 )
      {
        v20 = FirstName.Length + *(_WORD *)a3;
        if ( v8 )
          v8 = 0;
        else
          v20 += 2;
        *(_WORD *)a3 = v20;
        *(_WORD *)(a3 + 2) = v20;
        v9 = *v13;
        if ( Length )
          continue;
      }
      LOBYTE(v5) = v18 != v19;
      return v5;
    }
    if ( (v16 & 8) != 0 )
      return 5;
    else
      return (v16 & 1) != 0 ? 1 : 4;
  }
}
