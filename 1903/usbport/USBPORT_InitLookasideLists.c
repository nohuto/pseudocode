/*
 * XREFs of USBPORT_InitLookasideLists @ 0x1C0021A6C
 * Callers:
 *     USBPORT_Initialize @ 0x1C00216BC (USBPORT_Initialize.c)
 * Callees:
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_FreeLookasideLists @ 0x1C0043EC8 (USBPORT_FreeLookasideLists.c)
 */

__int64 USBPORT_InitLookasideLists()
{
  _QWORD *v0; // rdi
  unsigned int v1; // esi
  PVOID PoolWithTag; // rax
  NTSTATUS v3; // eax
  int v4; // ebx

  v0 = g_LookasideEntries;
  memset(g_LookasideEntries, 0, sizeof(g_LookasideEntries));
  v1 = 0;
  while ( 1 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x80uLL, 0x4C627375u);
    *v0 = PoolWithTag;
    if ( !PoolWithTag )
      break;
    memset(PoolWithTag, 0, 0x80uLL);
    *(_DWORD *)*v0 = (v1 + 1) << 9;
    *(_DWORD *)(*v0 + 4LL) = 0;
    *(_QWORD *)(*v0 + 112LL) = MEMORY[0xFFFFF78000000008];
    v3 = ExInitializeLookasideListEx(
           (PLOOKASIDE_LIST_EX)(*v0++ + 16LL),
           0LL,
           0LL,
           NonPagedPoolNx,
           0,
           ++v1 << 9,
           0x4C627375u,
           0);
    v4 = v3;
    if ( v1 >= 8 )
      goto LABEL_4;
  }
  v4 = -1073741801;
LABEL_4:
  if ( v4 < 0 )
    USBPORT_FreeLookasideLists();
  return (unsigned int)v4;
}
