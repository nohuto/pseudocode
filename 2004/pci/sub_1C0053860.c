/*
 * XREFs of sub_1C0053860 @ 0x1C0053860
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     sub_1C000EA18 @ 0x1C000EA18 (sub_1C000EA18.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 *     sub_1C0053B14 @ 0x1C0053B14 (sub_1C0053B14.c)
 *     sub_1C0053BF4 @ 0x1C0053BF4 (sub_1C0053BF4.c)
 */

__int64 __fastcall sub_1C0053860(unsigned __int64 a1)
{
  __m128 *PoolWithTag; // rax
  __m128 *StartContext; // rdi
  NTSTATUS v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int32 v7; // ecx
  __int32 v8; // ecx
  struct _KEVENT *v9; // rbx
  __int64 v10; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int8 *v15; // rdx
  _EVENT_DATA_DESCRIPTOR *v16; // rax
  HANDLE ThreadHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  char v20; // [rsp+80h] [rbp-29h] BYREF
  const char *v21; // [rsp+A0h] [rbp-9h]
  int v22; // [rsp+A8h] [rbp-1h]
  int v23; // [rsp+ACh] [rbp+3h]
  char v24; // [rsp+B0h] [rbp+7h] BYREF
  const char *v25; // [rsp+D0h] [rbp+27h]
  int v26; // [rsp+D8h] [rbp+2Fh]
  int v27; // [rsp+DCh] [rbp+33h]

  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x638uLL, 0x42696350u);
  StartContext = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  sub_1C000FAC0(PoolWithTag, 0, 0x638uLL);
  StartContext[1].m128_u64[0] = a1;
  *(_QWORD *)(a1 + 136) = StartContext;
  StartContext[69].m128_u64[1] = (unsigned __int64)&StartContext[69];
  StartContext[69].m128_u64[0] = (unsigned __int64)&StartContext[69];
  StartContext[70].m128_u64[1] = (unsigned __int64)&StartContext[70];
  StartContext[70].m128_u64[0] = (unsigned __int64)&StartContext[70];
  StartContext[71].m128_u64[1] = (unsigned __int64)&StartContext[71];
  StartContext[71].m128_u64[0] = (unsigned __int64)&StartContext[71];
  StartContext[72].m128_u64[1] = (unsigned __int64)&StartContext[72];
  StartContext[72].m128_u64[0] = (unsigned __int64)&StartContext[72];
  StartContext[73].m128_u64[1] = (unsigned __int64)&StartContext[73];
  StartContext[73].m128_u64[0] = (unsigned __int64)&StartContext[73];
  StartContext[74].m128_u64[1] = (unsigned __int64)&StartContext[74];
  StartContext[74].m128_u64[0] = (unsigned __int64)&StartContext[74];
  StartContext[75].m128_u64[1] = (unsigned __int64)&StartContext[75];
  StartContext[75].m128_u64[0] = (unsigned __int64)&StartContext[75];
  StartContext[76].m128_u64[1] = (unsigned __int64)&StartContext[76];
  StartContext[76].m128_u64[0] = (unsigned __int64)&StartContext[76];
  StartContext[77].m128_u64[1] = (unsigned __int64)&StartContext[77];
  StartContext[77].m128_u64[0] = (unsigned __int64)&StartContext[77];
  KeInitializeSpinLock((PKSPIN_LOCK)&StartContext[94]);
  RtlInitializeBitMap((PRTL_BITMAP)&StartContext[94].m128_u16[4], &StartContext[95].m128_u32[2], 0x100u);
  sub_1C000EA18((__int64)&StartContext[94]);
  v4 = sub_1C0053BF4(StartContext);
  if ( v4 < 0 )
    goto LABEL_22;
  (*(void (__fastcall **)(_QWORD, __int64 *))(StartContext[2].m128_u64[0] + 64))(
    *(_QWORD *)(StartContext[2].m128_u64[0] + 8),
    &StartContext[2].m128_i64[1]);
  v7 = StartContext[2].m128_i32[2];
  *(_DWORD *)(a1 + 288) = v7;
  v8 = v7 - 2;
  if ( !v8 )
    goto LABEL_8;
  if ( v8 == 1 )
  {
    v4 = sub_1C0053B14(a1, v5, v6);
    if ( v4 >= 0 )
    {
      if ( (StartContext[4].m128_i32[2] & 0x10) != 0 || (dword_1C0034400 & 0x80u) != 0 )
      {
        if ( (unsigned int)dword_1C0034288 <= 5 || !sub_1C00176F0() )
          goto LABEL_8;
        v27 = 0;
        v25 = "Native";
        v15 = (unsigned __int8 *)&dword_1C002C06B;
        v16 = (_EVENT_DATA_DESCRIPTOR *)&v24;
        v26 = 7;
      }
      else
      {
        if ( (unsigned int)dword_1C0034288 <= 5 || !sub_1C00176F0() )
          goto LABEL_8;
        v23 = 0;
        v21 = "BIOS Controlled";
        v15 = (unsigned __int8 *)&unk_1C002C039;
        v16 = (_EVENT_DATA_DESCRIPTOR *)&v20;
        v22 = 16;
      }
      sub_1C0017724(v12, v15, v13, v14, 3u, v16);
LABEL_8:
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10uLL);
      goto LABEL_9;
    }
LABEL_22:
    ExFreePoolWithTag(StartContext, 0x42696350u);
    *(_QWORD *)(a1 + 136) = 0LL;
    return (unsigned int)v4;
  }
LABEL_9:
  v9 = (struct _KEVENT *)&StartContext[79];
  v10 = 10LL;
  do
  {
    KeInitializeEvent(v9++, SynchronizationEvent, 0);
    --v10;
  }
  while ( v10 );
  KeInitializeSpinLock(&StartContext[78].m128_u64[1]);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = PsCreateSystemThread(
         &ThreadHandle,
         0,
         &ObjectAttributes,
         0LL,
         0LL,
         (PKSTART_ROUTINE)HandleInformation,
         StartContext);
  if ( v4 < 0 )
    goto LABEL_22;
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
  StartContext[78].m128_u64[0] = (unsigned __int64)Object;
  ZwClose(ThreadHandle);
  return (unsigned int)v4;
}
