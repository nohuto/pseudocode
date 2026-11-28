/*
 * XREFs of sub_14000AF50 @ 0x14000AF50
 * Callers:
 *     sub_14000AC3C @ 0x14000AC3C (sub_14000AC3C.c)
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 * Callees:
 *     sub_14000CA80 @ 0x14000CA80 (sub_14000CA80.c)
 *     sub_140036EE4 @ 0x140036EE4 (sub_140036EE4.c)
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000AF50(unsigned int a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  LSTATUS v3; // eax
  unsigned __int32 v4; // edi
  HANDLE ProcessHeap; // rax

  result = sub_14000CA80(a1);
  if ( !(_DWORD)result )
  {
    if ( (unsigned int)sub_140036EE4(&off_140082650) )
      v3 = sub_1400372D0(v2, 0LL);
    else
      v3 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, 0LL);
    v4 = 0;
    if ( v3 != 2 )
      v4 = v3;
    if ( v4
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_14008AE30, v4);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, 0LL);
    return v4;
  }
  return result;
}
