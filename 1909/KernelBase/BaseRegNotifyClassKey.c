/*
 * XREFs of BaseRegNotifyClassKey @ 0x18000CB68
 * Callers:
 *     RegNotifyChangeKeyValue @ 0x18000CA50 (RegNotifyChangeKeyValue.c)
 * Callees:
 *     BaseRegGetBestAncestor @ 0x18000CD60 (BaseRegGetBestAncestor.c)
 *     BaseRegGetUserAndMachineClass @ 0x18000F80C (BaseRegGetUserAndMachineClass.c)
 *     BaseRegGetKeySemantics @ 0x180033F50 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall BaseRegNotifyClassKey(
        HANDLE KeyHandle,
        HANDLE Event,
        __int64 a3,
        ULONG a4,
        BOOLEAN WatchTree,
        BOOLEAN WatchSubtree)
{
  __int64 result; // rax
  int v9; // r15d
  int UserAndMachineClass; // eax
  HANDLE v11; // rdi
  int BestAncestor; // esi
  HANDLE v13; // rbx
  NTSTATUS v14; // eax
  HANDLE v15; // rcx
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+84h] [rbp-7Ch]
  _BYTE *v22; // [rsp+88h] [rbp-78h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES SubordinateObjects; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[416]; // [rsp+D0h] [rbp-30h] BYREF

  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  v20 = 0;
  memset_0(v25, 0, 0x192uLL);
  v19 = 0LL;
  v22 = v25;
  v21 = 402;
  result = BaseRegGetKeySemantics(KeyHandle, &Source);
  if ( (int)result < 0 )
    return result;
  Handle = 0LL;
  v18 = 0LL;
  SubordinateObjects.ObjectName = 0LL;
  v9 = 0;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(&v19, KeyHandle, 16LL, &Handle, &v18);
  v11 = Handle;
  BestAncestor = UserAndMachineClass;
  v13 = v18;
  if ( UserAndMachineClass >= 0 )
  {
    if ( WatchTree )
    {
LABEL_4:
      BestAncestor = BaseRegGetBestAncestor(&v19, Handle, v18, &SubordinateObjects);
      LOBYTE(v9) = SubordinateObjects.ObjectName != 0LL;
      if ( BestAncestor < 0 )
        goto LABEL_7;
      v14 = NtNotifyChangeMultipleKeys(
              KeyHandle,
              1u,
              &SubordinateObjects,
              Event,
              0LL,
              0LL,
              &LocalIoStatusBlock,
              a4,
              WatchTree,
              0LL,
              0,
              WatchSubtree);
      goto LABEL_6;
    }
    if ( Handle )
    {
      if ( v18 )
        goto LABEL_4;
      v15 = Handle;
    }
    else
    {
      v15 = v18;
    }
    v14 = NtNotifyChangeKey(v15, Event, 0LL, 0LL, &LocalIoStatusBlock, a4, 0, 0LL, 0, WatchSubtree);
LABEL_6:
    BestAncestor = v14;
  }
LABEL_7:
  if ( v11 && v11 != KeyHandle )
    NtClose(v11);
  if ( v13 && v13 != KeyHandle )
    NtClose(v13);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SubordinateObjects.ObjectName);
  return (unsigned int)BestAncestor;
}
