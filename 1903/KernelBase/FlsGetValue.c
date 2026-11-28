/*
 * XREFs of FlsGetValue @ 0x18002B1B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)
{
  struct _TEB *v1; // rbx
  NTSTATUS Value; // eax
  PVOID FlsData; // [rsp+38h] [rbp+10h] BYREF

  v1 = NtCurrentTeb();
  Value = RtlFlsGetValue(dwFlsIndex, &FlsData);
  if ( Value < 0 )
  {
    BaseSetLastNTError((unsigned int)Value);
    return 0LL;
  }
  else
  {
    v1->LastErrorValue = 0;
    return FlsData;
  }
}
