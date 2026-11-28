/*
 * XREFs of sub_14002F6B8 @ 0x14002F6B8
 * Callers:
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 *     sub_140076DC0 @ 0x140076DC0 (sub_140076DC0.c)
 * Callees:
 *     sub_14002F828 @ 0x14002F828 (sub_14002F828.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_14002F6B8(unsigned __int16 a1, unsigned int a2, __int64 a3, void *a4, unsigned int a5)
{
  DWORD v6; // ebx
  unsigned int v9; // eax
  unsigned int *v10; // rcx
  LPCWSTR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rax
  DWORD LastError; // ebx
  LPCWSTR v16[8]; // [rsp+50h] [rbp-78h] BYREF

  v6 = a3;
  v9 = a5;
  if ( a5 > 8 )
    v9 = 8;
  a5 = v9;
  if ( v9 )
  {
    v10 = &a5;
    v11 = v16;
    a3 = v9;
    do
    {
      v10 += 2;
      *v11++ = *(LPCWSTR *)v10;
      --a3;
    }
    while ( a3 );
  }
  v12 = (int)lpUNCServerName;
  if ( lpUNCServerName
    || (v13 = (const WCHAR *)RegisterEventSourceW(0LL, L"Wlclntfy"), v12 = (int)v13, (lpUNCServerName = v13) != 0LL) )
  {
    LastError = sub_14002F828(v12, a1, a3, a2, a5, v6, v16, a4);
    if ( LastError
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 98LL, &unk_14008B728, a2, LastError);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 97LL, &unk_14008B728, LastError);
    }
  }
  return LastError;
}
