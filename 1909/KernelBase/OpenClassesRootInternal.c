/*
 * XREFs of OpenClassesRootInternal @ 0x18000D6F0
 * Callers:
 *     LocalOpenClassesRoot @ 0x18000D6E0 (LocalOpenClassesRoot.c)
 *     ExtractClassKey @ 0x18010249C (ExtractClassKey.c)
 * Callees:
 *     OpenCombinedClassesRoot @ 0x18000D824 (OpenCombinedClassesRoot.c)
 *     InitSecurityAcls @ 0x18000DABC (InitSecurityAcls.c)
 *     Wow64NtCreateKey @ 0x18002FC40 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008CB9C (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall OpenClassesRootInternal(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4)
{
  __int64 v7; // rax
  int inited; // eax
  PVOID v9; // rsi
  NTSTATUS v10; // ebx
  int v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h]
  const wchar_t *v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  PVOID v16; // [rsp+60h] [rbp-10h]
  __int64 v17; // [rsp+68h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(a1) && (unsigned int)TermsrvOpenUserClasses(a2, a3) )
  {
    v7 = *a3;
  }
  else
  {
    v7 = 0LL;
    *a3 = 0LL;
  }
  if ( v7 )
    return RtlNtStatusToDosError((NTSTATUS)P);
  inited = InitSecurityAcls(&P);
  v9 = P;
  v10 = inited;
  if ( inited >= 0 )
  {
    v10 = OpenCombinedClassesRoot(a2, a3, a4);
    if ( v10 < 0 )
    {
      v12 = 48;
      v14 = L"DD";
      v13 = 0LL;
      v15 = 64;
      v16 = v9;
      v17 = 0LL;
      v10 = Wow64NtCreateKey(a3, a2, &v12);
    }
  }
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(v10);
}
