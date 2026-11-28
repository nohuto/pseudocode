/*
 * XREFs of sub_1C003E8B0 @ 0x1C003E8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 */

NTSTATUS __fastcall sub_1C003E8B0(PVOID Tag, __int64 a2, __int64 a3)
{
  struct _IO_WORKITEM *v3; // rbp
  _BYTE *v4; // rbx
  NTSTATUS result; // eax

  v3 = *(struct _IO_WORKITEM **)(a3 + 88);
  v4 = (_BYTE *)(a3 + 96);
  *(_QWORD *)(a3 + 96) = Tag;
  *(_BYTE *)(a3 + 120) = 1;
  *(_QWORD *)(a3 + 104) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a3 + 112) = *(_QWORD *)(a2 + 16);
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), Tag, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    if ( (dword_1C0034400 & 0x400000) != 0 )
    {
      v4[24] = 0;
      sub_1C0040900(*(PDEVICE_OBJECT *)(a3 + 128), v4);
      return *((_DWORD *)Tag + 12);
    }
    else
    {
      *(_BYTE *)(*((_QWORD *)Tag + 23) + 3LL) |= 1u;
      IoQueueWorkItem(v3, sub_1C0040900, CriticalWorkQueue, v4);
      return 259;
    }
  }
  return result;
}
