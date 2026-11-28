/*
 * XREFs of sub_140021A30 @ 0x140021A30
 * Callers:
 *     sub_14000AD10 @ 0x14000AD10 (sub_14000AD10.c)
 *     sub_14000B1D8 @ 0x14000B1D8 (sub_14000B1D8.c)
 *     sub_14001E5C8 @ 0x14001E5C8 (sub_14001E5C8.c)
 *     sub_14001E6D0 @ 0x14001E6D0 (sub_14001E6D0.c)
 *     sub_14001EA00 @ 0x14001EA00 (sub_14001EA00.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140021A30(LPVOID lpMem)
{
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax
  BOOLEAN DaclPresent; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+40h] [rbp+18h] BYREF
  PACL Dacl; // [rsp+48h] [rbp+20h] BYREF

  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(lpMem, &DaclPresent, &Dacl, &DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_14008B788, (unsigned int)DaclSecurityDescriptor);
    }
  }
  else if ( DaclPresent && Dacl )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Dacl);
    Dacl = 0LL;
  }
  v4 = GetProcessHeap();
  HeapFree(v4, 0, lpMem);
  return 1LL;
}
