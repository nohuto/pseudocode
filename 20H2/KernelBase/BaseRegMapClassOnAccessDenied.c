/*
 * XREFs of BaseRegMapClassOnAccessDenied @ 0x18012F394
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x1800B40A8 (BaseRegCreateKeyInternal.c)
 *     CreateMultipartUserClassKey @ 0x18012F5C0 (CreateMultipartUserClassKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x180033EF0 (Wow64NtOpenKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x180061978 (BaseRegTranslateToUserClassKey.c)
 */

__int64 __fastcall BaseRegMapClassOnAccessDenied(__int64 a1, HANDLE *a2, _UNICODE_STRING *a3, _DWORD *a4, __int64 a5)
{
  int v9; // ebx
  _WORD *v10; // rax
  USHORT v12; // ax
  WCHAR *Heap; // rax
  USHORT v14; // di
  unsigned __int64 v15; // rbx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  USHORT v17; // [rsp+40h] [rbp-40h] BYREF
  PWCH Buffer; // [rsp+48h] [rbp-38h]
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  USHORT *v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]
  __int128 v22; // [rsp+70h] [rbp-10h]
  USHORT v23; // [rsp+A0h] [rbp+20h] BYREF

  SourceString.Buffer = 0LL;
  v9 = -1073741790;
  if ( (*(_BYTE *)a1 & 4) != 0 && *a4 )
  {
    if ( *a2 )
    {
      NtClose(*a2);
      *a2 = 0LL;
    }
    v10 = *(_WORD **)(a1 + 16);
    *a4 = 0;
    SourceString.MaximumLength = *v10 + 362;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
      return 3221225495LL;
    v9 = BaseRegTranslateToUserClassKey(a1, &SourceString, &v23);
    if ( v9 >= 0 )
    {
      v12 = SourceString.MaximumLength - v23 + 2;
      a3->MaximumLength = v12;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      a3->Buffer = Heap;
      if ( Heap )
      {
        v14 = v23;
        Buffer = SourceString.Buffer;
        v17 = v23;
        v15 = 2 * (((unsigned __int64)v23 + 2) >> 1);
        SourceString.Buffer = (PWCH)((char *)SourceString.Buffer + v15);
        SourceString.MaximumLength += -2 - v23;
        SourceString.Length += -2 - v23;
        RtlCopyUnicodeString(a3, &SourceString);
        SourceString.Buffer = (PWCH)((char *)SourceString.Buffer - v15);
        SourceString.Length += v14 + 2;
        *((_QWORD *)&v19 + 1) = 0LL;
        v20 = &v17;
        SourceString.MaximumLength += v14 + 2;
        LODWORD(v19) = 48;
        v21 = 64;
        v22 = 0LL;
        v9 = Wow64NtOpenKey(a2, 0x2000000u, &v19, 0, (HANDLE)(a5 & -(__int64)(a5 != 0)));
        if ( v9 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a3->Buffer);
          a3->Buffer = 0LL;
        }
      }
      else
      {
        v9 = -1073741801;
      }
    }
    if ( SourceString.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  }
  return (unsigned int)v9;
}
