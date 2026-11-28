/*
 * XREFs of NtfsConstructFilePath @ 0x1C004E000
 * Callers:
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 * Callees:
 *     NtfsFileNameViaLcb @ 0x1C0053DCC (NtfsFileNameViaLcb.c)
 *     NtfsLookupNameLengthViaLcb @ 0x1C0054230 (NtfsLookupNameLengthViaLcb.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0119BB0 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C0119D90 (NtfsReleaseFcbTable.c)
 */

char __fastcall NtfsConstructFilePath(__int64 a1, _UNICODE_STRING *a2, _QWORD *a3, __int64 a4, char *a5)
{
  __int64 v5; // r15
  int Length; // edi
  const UNICODE_STRING *v7; // rbx
  const UNICODE_STRING *v8; // r13
  char v9; // r9
  char v10; // r10
  char *v11; // r12
  _WORD *v12; // rax
  char v13; // si
  WCHAR *v14; // rdx
  __int64 v15; // r14
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // r8
  __int16 v20; // dx
  bool v21; // zf
  __int64 v22; // rax
  const UNICODE_STRING *v23; // rax
  unsigned int v24; // edi
  unsigned int v25; // r14d
  WCHAR *PoolWithTag; // rax
  unsigned int v27; // edi
  __int64 v28; // rcx
  char v30; // [rsp+20h] [rbp-88h]
  char v31; // [rsp+21h] [rbp-87h]
  char v32; // [rsp+22h] [rbp-86h] BYREF
  char v33; // [rsp+23h] [rbp-85h] BYREF
  int v34; // [rsp+24h] [rbp-84h]
  const UNICODE_STRING *v35; // [rsp+28h] [rbp-80h]
  WCHAR *v36; // [rsp+30h] [rbp-78h]
  __int64 v37; // [rsp+38h] [rbp-70h]
  const UNICODE_STRING *v38; // [rsp+40h] [rbp-68h]
  WCHAR *v39; // [rsp+48h] [rbp-60h]
  __int64 v40; // [rsp+50h] [rbp-58h]
  __int128 Buffer[5]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+8h]
  _QWORD *v44; // [rsp+C0h] [rbp+18h]
  char v45; // [rsp+C8h] [rbp+20h]

  v44 = a3;
  v42 = a1;
  v5 = 0LL;
  v37 = 0LL;
  Length = 0;
  v34 = 0;
  v7 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  v38 = 0LL;
  v9 = 0;
  v45 = 0;
  v32 = 0;
  v10 = 0;
  v30 = 0;
  v11 = &v32;
  if ( a5 )
    v11 = a5;
  a2->Buffer = 0LL;
  *(_DWORD *)&a2->Length = 0;
  v12 = *(_WORD **)(a1 + 104);
  if ( !v12 || *v12 != 6 )
  {
    *v11 = 0;
    goto LABEL_54;
  }
  v13 = 1;
  *v11 = 1;
  v14 = *(WCHAR **)(*(_QWORD *)(a1 + 104) + 184LL);
  v36 = v14;
  v39 = v14;
  v15 = *((_QWORD *)v14 + 6);
  v40 = v15;
  if ( a3 )
  {
    Buffer[0] = 0LL;
    *(_QWORD *)&Buffer[0] = *a3;
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(a1 + 96));
    v16 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v42 + 96) + 1344LL), Buffer);
    if ( v16 )
    {
      v37 = v16[1];
      _InterlockedAdd((volatile signed __int32 *)(v37 + 28), 1u);
      v30 = 1;
      v5 = v37;
      v36 = v39;
      v15 = v40;
      Length = v34;
      v7 = v35;
      v8 = v38;
    }
    NtfsReleaseFcbTable(v17, *(_QWORD *)(v42 + 96));
    a1 = v42;
    a3 = v44;
    v14 = v36;
    v9 = 0;
  }
  if ( !v5 )
  {
    if ( !a3 )
      goto LABEL_35;
    v18 = *(unsigned int *)a3;
LABEL_12:
    if ( (unsigned int)v18 >= 0xC )
    {
      v7 = (const UNICODE_STRING *)&NtfsSystemFiles;
      v35 = (const UNICODE_STRING *)&NtfsSystemFiles;
      *v11 = 0;
      goto LABEL_35;
    }
    v7 = (const UNICODE_STRING *)((char *)&NtfsSystemFiles + 16 * v18);
    goto LABEL_34;
  }
  if ( *(_QWORD *)(v5 + 48) != v5 + 48 )
  {
    v9 = 1;
    v45 = 1;
    goto LABEL_35;
  }
  v18 = *(unsigned int *)(v5 + 8);
  if ( (unsigned int)v18 < 0x10 )
    goto LABEL_12;
  if ( !v15 )
    goto LABEL_33;
  v19 = *(_BYTE *)(a1 + 24);
  if ( !v19 && (*((_DWORD *)v14 + 4) & 0x2000) != 0 )
    goto LABEL_33;
  v20 = *(_WORD *)(v15 + 88);
  if ( v20 )
  {
    if ( **(_WORD **)(v15 + 96) == 92 )
    {
      v7 = (const UNICODE_STRING *)(v15 + 88);
      v35 = (const UNICODE_STRING *)(v15 + 88);
      goto LABEL_35;
    }
    v21 = v20 == 0;
    goto LABEL_28;
  }
  if ( !*(_QWORD *)(v15 + 64) || v19 )
  {
LABEL_33:
    v7 = 0LL;
LABEL_34:
    v35 = v7;
    goto LABEL_35;
  }
  v21 = 1;
LABEL_28:
  if ( !v21 )
    v7 = (const UNICODE_STRING *)(v15 + 88);
  v35 = v7;
  v22 = *(_QWORD *)(v15 + 64);
  if ( v22 )
  {
    v23 = (const UNICODE_STRING *)(v22 + 88);
    if ( v23->Length )
    {
      v8 = v23;
      v38 = v23;
    }
  }
LABEL_35:
  if ( v7 )
  {
    Length = v7->Length;
    v34 = Length;
  }
  if ( v8 )
  {
    Length += v8->Length;
    v34 = Length;
  }
  if ( v9 )
  {
    v33 = 0;
    Length += NtfsLookupNameLengthViaLcb(v5, &v33);
    v34 = Length;
  }
  if ( !Length )
    goto LABEL_52;
  v24 = Length + 2;
  v34 = v24;
  v25 = v24;
  if ( v24 > 0xFFFF )
  {
    LOWORD(v24) = -2;
    v34 = 65534;
    v25 = 65534;
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v25, 0x4E46744Eu);
  v36 = PoolWithTag;
  if ( PoolWithTag )
  {
    a2->Buffer = PoolWithTag;
    a2->MaximumLength = v24;
    a2->Length = 0;
    v27 = v25 - 2;
    v34 = v25 - 2;
    if ( v8 )
      RtlAppendUnicodeStringToString(a2, v8);
    if ( v7 )
      RtlAppendUnicodeStringToString(a2, v7);
    if ( v45 )
    {
      NtfsFileNameViaLcb(v5, v36, v27, v27);
      a2->Length = v27;
    }
LABEL_52:
    v31 = 1;
    a1 = v42;
    v10 = v30;
    goto LABEL_55;
  }
  a1 = v42;
  v10 = v30;
LABEL_54:
  v31 = 0;
  v13 = 0;
LABEL_55:
  if ( v10 )
  {
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(a1 + 96));
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 28));
    NtfsReleaseFcbTable(v28, *(_QWORD *)(v42 + 96));
    return v31;
  }
  return v13;
}
