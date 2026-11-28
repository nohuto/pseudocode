/*
 * XREFs of sub_14000AC00 @ 0x14000AC00
 * Callers:
 *     sub_14000AB74 @ 0x14000AB74 (sub_14000AB74.c)
 *     sub_14000AC3C @ 0x14000AC3C (sub_14000AC3C.c)
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 *     sub_14000C190 @ 0x14000C190 (sub_14000C190.c)
 *     sub_140053334 @ 0x140053334 (sub_140053334.c)
 *     sub_14006FADC @ 0x14006FADC (sub_14006FADC.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000AC00(__int64 a1)
{
  DWORD v1; // edi
  void *v4; // r8
  DWORD LastError; // eax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 160) )
  {
    v4 = *(void **)(a1 + 160);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 48LL, &unk_14008B188);
      v4 = *(void **)(a1 + 160);
    }
    if ( !TerminateJobObject(v4, 0x42Bu) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 49LL, &unk_14008B188, LastError);
      }
    }
    CloseHandle(*(HANDLE *)(a1 + 160));
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  return v1;
}
