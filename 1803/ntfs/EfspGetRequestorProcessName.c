/*
 * XREFs of EfspGetRequestorProcessName @ 0x1C022A808
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C0226210 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall EfspGetRequestorProcessName(_IRP *a1, _QWORD *a2)
{
  const void **v2; // rdi
  PEPROCESS RequestorProcess; // rax
  NTSTATUS InformationProcess; // ebx
  NTSTATUS v6; // eax
  const void **PoolWithTag; // rax
  unsigned int v8; // edx
  ULONG v9; // r8d
  unsigned int v10; // eax
  PVOID v11; // rax
  void *v12; // rsi
  ULONG ProcessInformationLength; // [rsp+70h] [rbp+18h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+20h] BYREF

  ProcessInformationLength = 0;
  v2 = 0LL;
  ProcessHandle = 0LL;
  RequestorProcess = IoGetRequestorProcess(a1);
  if ( !RequestorProcess )
    goto LABEL_2;
  InformationProcess = ObOpenObjectByPointer(RequestorProcess, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle);
  if ( InformationProcess >= 0 )
  {
    v6 = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, 0LL, 0, &ProcessInformationLength);
    InformationProcess = v6;
    if ( v6 == -1073741820 )
    {
      if ( ProcessInformationLength < 0x10 )
      {
        InformationProcess = -1073741595;
      }
      else
      {
        PoolWithTag = (const void **)ExAllocatePoolWithTag(PagedPool, ProcessInformationLength, 0x54736645u);
        v2 = PoolWithTag;
        if ( !PoolWithTag )
        {
          InformationProcess = -1073741670;
          goto LABEL_20;
        }
        InformationProcess = ZwQueryInformationProcess(
                               ProcessHandle,
                               ProcessImageFileName,
                               PoolWithTag,
                               ProcessInformationLength,
                               0LL);
        if ( InformationProcess >= 0 )
        {
          v8 = *(unsigned __int16 *)v2;
          v9 = -1;
          v10 = v8 + 2;
          if ( v8 + 2 >= v8 )
            v9 = v8 + 2;
          InformationProcess = v10 < v8 ? 0xC0000095 : 0;
          ProcessInformationLength = v9;
          if ( v10 >= v8 )
          {
            v11 = ExAllocatePoolWithTag(PagedPool, v9, 0x54736645u);
            v12 = v11;
            if ( v11 )
            {
              memset(v11, 0, ProcessInformationLength);
              memmove(v12, v2[1], *(unsigned __int16 *)v2);
              *a2 = v12;
            }
            else
            {
              InformationProcess = -1073741670;
            }
          }
        }
      }
      if ( v2 )
        ExFreePoolWithTag(v2, 0x54736645u);
    }
    else if ( v6 >= 0 )
    {
LABEL_2:
      InformationProcess = -1073741823;
    }
  }
LABEL_20:
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  return (unsigned int)InformationProcess;
}
