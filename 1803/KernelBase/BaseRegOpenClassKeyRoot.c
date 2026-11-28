/*
 * XREFs of BaseRegOpenClassKeyRoot @ 0x180058380
 * Callers:
 *     BaseRegMapClassRegistrationKey @ 0x180058264 (BaseRegMapClassRegistrationKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18002DE84 (Wow64NtOpenKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x1800584FC (BaseRegTranslateToUserClassKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x180058590 (BaseRegTranslateToMachineClassKey.c)
 */

__int64 __fastcall BaseRegOpenClassKeyRoot(__int64 a1, HANDLE *a2, _UNICODE_STRING *a3, int a4, __int64 a5)
{
  WCHAR *Heap; // rax
  WCHAR *v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  unsigned __int16 v13; // bx
  int v14; // r14d
  __int16 v15; // ax
  WCHAR *v16; // r8
  __int16 v17; // cx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v20; // [rsp+40h] [rbp-40h] BYREF
  PWCH Buffer; // [rsp+48h] [rbp-38h]
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  __int16 *v23; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+68h] [rbp-18h]
  __int128 v25; // [rsp+70h] [rbp-10h]
  unsigned __int16 v26; // [rsp+B0h] [rbp+30h] BYREF

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a3->MaximumLength);
  v10 = Heap;
  if ( !Heap )
    return 3221225626LL;
  SourceString.Buffer = Heap;
  SourceString.MaximumLength = a3->MaximumLength;
  if ( a4 )
    v11 = BaseRegTranslateToMachineClassKey(a1, &SourceString, &v26);
  else
    v11 = BaseRegTranslateToUserClassKey(a1, &SourceString, &v26);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *((_QWORD *)&v22 + 1) = 0LL;
    v13 = v26;
    Buffer = SourceString.Buffer;
    v23 = (__int16 *)&v20;
    v20 = v26;
    LODWORD(v22) = 48;
    v24 = 64;
    v25 = 0LL;
    v14 = Wow64NtOpenKey(a2, 0x2000000u, &v22, 0, (HANDLE)(a5 & -(__int64)(a5 != 0)));
    if ( v14 >= 0 )
    {
      v15 = SourceString.MaximumLength - v13;
      SourceString.MaximumLength -= v13;
      v16 = &SourceString.Buffer[(unsigned __int64)v13 >> 1];
      v17 = SourceString.Length - v13;
      SourceString.Buffer = v16;
      SourceString.Length -= v13;
      if ( *v16 == 92 )
      {
        SourceString.Length = v17 - 2;
        SourceString.MaximumLength = v15 - 2;
        SourceString.Buffer = v16 + 1;
      }
      RtlCopyUnicodeString(a3, &SourceString);
    }
    v12 = v14;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return v12;
}
