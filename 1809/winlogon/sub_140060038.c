/*
 * XREFs of sub_140060038 @ 0x140060038
 * Callers:
 *     sub_1400619C0 @ 0x1400619C0 (sub_1400619C0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14005F9F8 @ 0x14005F9F8 (sub_14005F9F8.c)
 *     sub_140064D58 @ 0x140064D58 (sub_140064D58.c)
 */

__int64 __fastcall sub_140060038(__int64 a1, void *a2)
{
  unsigned int v2; // ebx
  DWORD v4; // r8d
  DWORD i; // edi
  const wchar_t *v6; // rdx
  DWORD LastError; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  wchar_t String1[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( cValues )
  {
    if ( (unsigned int)sub_14005F9F8(a2, (char *)String1) )
    {
      v4 = cValues;
      for ( i = 0; i < v4; ++i )
      {
        v6 = *(const wchar_t **)(qword_1400AB370 + 8LL * i);
        if ( v6 )
        {
          if ( !wcsicmp(String1, v6) )
            return 1;
          v4 = cValues;
        }
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140064D58(*((_QWORD *)off_1400A5178 + 2), v8, v9, LastError, a1);
    }
  }
  return v2;
}
