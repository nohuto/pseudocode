/*
 * XREFs of sub_140057514 @ 0x140057514
 * Callers:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140014494 @ 0x140014494 (sub_140014494.c)
 *     sub_140014B60 @ 0x140014B60 (sub_140014B60.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     sub_140064540 @ 0x140064540 (sub_140064540.c)
 *     sub_14006D46C @ 0x14006D46C (sub_14006D46C.c)
 * Callees:
 *     sub_14002F828 @ 0x14002F828 (sub_14002F828.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_140057514(__int64 a1, WORD a2, __int64 a3, DWORD a4, void *a5, unsigned int a6)
{
  DWORD v7; // edi
  unsigned int v10; // eax
  unsigned int *v11; // rcx
  LPCWSTR *v12; // rdx
  HANDLE v13; // rcx
  unsigned int LastError; // ebx
  LPCWSTR v16[8]; // [rsp+50h] [rbp-78h] BYREF

  v7 = a3;
  v10 = a6;
  if ( a6 > 8 )
    v10 = 8;
  a6 = v10;
  if ( v10 )
  {
    v11 = &a6;
    v12 = v16;
    a3 = v10;
    do
    {
      v11 += 2;
      *v12++ = *(LPCWSTR *)v11;
      --a3;
    }
    while ( a3 );
  }
  v13 = *(HANDLE *)(a1 + 256);
  if ( v13 || (v13 = RegisterEventSourceW(0LL, (LPCWSTR)L"Winlogon"), (*(_QWORD *)(a1 + 256) = v13) != 0LL) )
  {
    LastError = sub_14002F828(v13, a2, a3, v7, a6, a4, v16, a5);
    if ( LastError
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x18u, (__int64)&unk_140091700, v7);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x17u, (__int64)&unk_140091700, LastError);
    }
  }
  return LastError;
}
