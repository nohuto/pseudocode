/*
 * XREFs of sub_1805627F0 @ 0x1805627F0
 * Callers:
 *     sub_180562874 @ 0x180562874 (sub_180562874.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_1805627F0(HANDLE hJob)
{
  HANDLE IoCompletionPort; // rax
  void *v3; // rbx
  _QWORD JobObjectInformation[3]; // [rsp+20h] [rbp-18h] BYREF

  IoCompletionPort = CreateIoCompletionPort((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0LL, 1u);
  v3 = IoCompletionPort;
  if ( IoCompletionPort )
  {
    JobObjectInformation[0] = hJob;
    JobObjectInformation[1] = IoCompletionPort;
    if ( !SetInformationJobObject(hJob, JobObjectAssociateCompletionPortInformation, JobObjectInformation, 0x10u) )
    {
      CloseHandle(v3);
      return 0LL;
    }
  }
  return v3;
}
