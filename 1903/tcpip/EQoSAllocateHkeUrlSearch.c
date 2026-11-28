/*
 * XREFs of EQoSAllocateHkeUrlSearch @ 0x1C022FF10
 * Callers:
 *     EQoSHkeAcquireQoS @ 0x1C0230110 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0174B64 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall EQoSAllocateHkeUrlSearch(__int64 a1, void *a2, __int64 a3, __int64 a4, char *a5)
{
  char v7; // di
  char v9; // al
  ULONG v10; // eax
  USHORT v11; // r14
  __int64 v12; // r13
  SIZE_T v13; // rdx
  char *PoolWithTag; // rax
  char *v15; // rbx
  char *v17; // rbx
  UNICODE_STRING String2; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING v20; // [rsp+40h] [rbp-10h] BYREF

  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  String1.Buffer = (PWCH)L"http:";
  *(_QWORD *)&String1.Length = 786442LL;
  v20.Buffer = (PWCH)L"https:";
  String2.Buffer = *(PWCH *)(a1 + 16);
  v7 = 1;
  String2.Length = *(_WORD *)a1;
  String2.MaximumLength = String2.Length;
  *(_QWORD *)&v20.Length = 917516LL;
  if ( RtlPrefixUnicodeString(&String1, &String2, 1u) )
  {
    v9 = 0;
  }
  else
  {
    if ( !RtlPrefixUnicodeString(&v20, &String2, 1u) )
      return 3221226021LL;
    v9 = 1;
  }
  *(_BYTE *)(a4 + 34) = v9;
  v10 = RtlLengthSid(a2);
  v11 = *(_WORD *)(a1 + 32) + *(_WORD *)(a1 + 4) - *(_WORD *)(a1 + 16);
  v12 = v10;
  v13 = v11 + ((v10 + 7) & 0xFFFFFFF8);
  if ( (unsigned int)v13 > 0x100 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x70485145u);
    v7 = 0;
  }
  else
  {
    PoolWithTag = (char *)ExAllocateFromNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside);
  }
  v15 = PoolWithTag;
  *a5 = v7;
  if ( !PoolWithTag )
    return 3221225626LL;
  RtlCopySid(v12, PoolWithTag, a2);
  *(_QWORD *)(a4 + 48) = v15;
  v17 = &v15[(v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL];
  memmove(v17, *(const void **)(a1 + 16), v11);
  String2.Buffer = (PWCH)v17;
  String2.Length = v11;
  String2.MaximumLength = v11;
  RtlDowncaseUnicodeString(&String2, &String2, 0);
  *(_QWORD *)(a4 + 8) = &v17[*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)];
  *(_WORD *)a4 = *(_WORD *)(a1 + 2);
  *(_WORD *)(a4 + 2) = *(_WORD *)(a1 + 2);
  *(_QWORD *)(a4 + 24) = &v17[*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 16)];
  *(_WORD *)(a4 + 16) = *(_WORD *)(a1 + 4);
  *(_WORD *)(a4 + 18) = *(_WORD *)(a1 + 4);
  *(_WORD *)(a4 + 32) = *(_WORD *)(a1 + 8);
  *(_QWORD *)(a4 + 40) = a3;
  return 0LL;
}
