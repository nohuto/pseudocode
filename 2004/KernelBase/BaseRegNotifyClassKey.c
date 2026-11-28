/*
 * XREFs of BaseRegNotifyClassKey @ 0x18006599C
 * Callers:
 *     RegNotifyChangeKeyValue @ 0x1800324C0 (RegNotifyChangeKeyValue.c)
 * Callees:
 *     BaseRegGetKeySemantics @ 0x1800307A0 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x180065B80 (BaseRegGetBestAncestor.c)
 *     BaseRegGetUserAndMachineClass @ 0x1800674A8 (BaseRegGetUserAndMachineClass.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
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
  HANDLE KeyHandlea; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+84h] [rbp-7Ch]
  _BYTE *v22; // [rsp+88h] [rbp-78h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES SubordinateObjects; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[416]; // [rsp+D0h] [rbp-30h] BYREF

  v20 = 0;
  Source = 0LL;
  memset_0(v25, 0, 0x192uLL);
  v19 = 0LL;
  v22 = v25;
  v21 = 402;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (int *)&v19);
  if ( (int)result < 0 )
    return result;
  Handle = 0LL;
  KeyHandlea = 0LL;
  SubordinateObjects.ObjectName = 0LL;
  v9 = 0;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(&v19, KeyHandle, 16LL, &Handle, &KeyHandlea);
  v11 = Handle;
  BestAncestor = UserAndMachineClass;
  v13 = KeyHandlea;
  if ( UserAndMachineClass >= 0 )
  {
    if ( !WatchTree )
    {
      if ( Handle )
      {
        if ( KeyHandlea )
          goto LABEL_6;
        v15 = Handle;
      }
      else
      {
        v15 = KeyHandlea;
      }
      v14 = NtNotifyChangeKey(v15, Event, 0LL, 0LL, &LocalIoStatusBlock, a4, 0, 0LL, 0, WatchSubtree);
LABEL_8:
      BestAncestor = v14;
      goto LABEL_9;
    }
LABEL_6:
    BestAncestor = BaseRegGetBestAncestor(&v19, Handle, KeyHandlea, &SubordinateObjects);
    LOBYTE(v9) = SubordinateObjects.ObjectName != 0LL;
    if ( BestAncestor < 0 )
      goto LABEL_9;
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
    goto LABEL_8;
  }
LABEL_9:
  if ( v11 && v11 != KeyHandle )
    NtClose(v11);
  if ( v13 && v13 != KeyHandle )
    NtClose(v13);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SubordinateObjects.ObjectName);
  return (unsigned int)BestAncestor;
}
