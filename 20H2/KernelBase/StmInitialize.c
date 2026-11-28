/*
 * XREFs of StmInitialize @ 0x18011B0E4
 * Callers:
 *     PerfpEnumerateInstances @ 0x180119ECC (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x18011A79C (PerfpNotifyAndCollect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StmInitialize(
        _QWORD *a1,
        __int64 a2,
        PVOID (__fastcall *a3)(SIZE_T a1),
        BOOL (__stdcall *a4)(LPWCH penv),
        __int64 a5)
{
  __int64 result; // rax

  result = 0LL;
  a1[3] = 4120LL;
  a1[2] = 0LL;
  if ( a3 && a4 )
  {
    result = a5;
  }
  else
  {
    a4 = FreeEnvironmentStringsW;
    a3 = PerfpAllocate;
  }
  a1[4] = a3;
  a1[5] = a4;
  a1[6] = result;
  a1[1] = a1;
  *a1 = a1;
  return result;
}
