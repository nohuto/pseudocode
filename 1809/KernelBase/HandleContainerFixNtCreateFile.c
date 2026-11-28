/*
 * XREFs of HandleContainerFixNtCreateFile @ 0x18008C004
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

int __fastcall HandleContainerFixNtCreateFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        __int64 EaBuffer)
{
  int result; // eax

  if ( !IsCheckExtendedCreateFlagExists )
    return NtCreateFile(
             FileHandle,
             DesiredAccess,
             ObjectAttributes,
             IoStatusBlock,
             AllocationSize,
             FileAttributes,
             ShareAccess,
             CreateDisposition,
             CreateOptions & 0xEFFFFFFF,
             *(PVOID *)(EaBuffer + 8),
             *(_DWORD *)(EaBuffer + 16));
  result = NtCreateFile(
             FileHandle,
             DesiredAccess,
             ObjectAttributes,
             IoStatusBlock,
             AllocationSize,
             FileAttributes,
             ShareAccess,
             CreateDisposition,
             CreateOptions,
             (PVOID)EaBuffer,
             0x18u);
  if ( IsCheckExtendedCreateFlagExists == -1 )
  {
    if ( result < 0 )
    {
      if ( result == -1073741811 )
      {
        result = NtCreateFile(
                   FileHandle,
                   DesiredAccess,
                   ObjectAttributes,
                   IoStatusBlock,
                   AllocationSize,
                   FileAttributes,
                   ShareAccess,
                   CreateDisposition,
                   CreateOptions & 0xEFFFFFFF,
                   *(PVOID *)(EaBuffer + 8),
                   *(_DWORD *)(EaBuffer + 16));
        if ( result >= 0 )
          IsCheckExtendedCreateFlagExists = 0;
      }
    }
    else
    {
      IsCheckExtendedCreateFlagExists = 1;
    }
  }
  return result;
}
