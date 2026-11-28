/*
 * XREFs of BasepUpdateProcessParametersField @ 0x180006114
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

int __fastcall BasepUpdateProcessParametersField(
        HANDLE ProcessHandle,
        __int64 *a2,
        SIZE_T a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 *v8; // rbx
  __int64 *v10; // r8
  __int64 v11; // rdi
  int result; // eax
  int v13; // ecx
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v15 = a4;
  v8 = a2;
  if ( a3 == 4 )
  {
    v10 = a2;
  }
  else
  {
    v10 = &v14;
    v14 = *a2;
    v8 = &v15;
    LODWORD(v15) = v14;
  }
  v11 = a7;
  result = NtWriteVirtualMemory(ProcessHandle, (PVOID)(*(_QWORD *)(a7 + 40) + a5), v10, a3, 0LL);
  if ( result >= 0 )
  {
    v13 = *(_DWORD *)(v11 + 48);
    if ( v13 )
      return NtWriteVirtualMemory(ProcessHandle, (PVOID)(unsigned int)(v13 + a6), v8, 4uLL, 0LL);
  }
  return result;
}
