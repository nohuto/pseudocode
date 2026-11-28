/*
 * XREFs of StmInitialize @ 0x1800EBBB0
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800ECC20 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1800ED42C (PerfpNotifyAndCollect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StmInitialize(
        _QWORD *a1,
        unsigned __int16 a2,
        PVOID (__fastcall *a3)(SIZE_T a1),
        BOOL (__stdcall *a4)(LPWCH penv),
        __int64 a5)
{
  __int64 v5; // r10
  __int64 result; // rax

  v5 = 0LL;
  result = (unsigned int)a2 + 24;
  a1[2] = 0LL;
  a1[3] = (unsigned int)result;
  if ( a3 && a4 )
  {
    v5 = a5;
  }
  else
  {
    a4 = FreeEnvironmentStringsW;
    a3 = PerfpAllocate;
  }
  a1[4] = a3;
  a1[5] = a4;
  a1[6] = v5;
  a1[1] = a1;
  *a1 = a1;
  return result;
}
