/*
 * XREFs of sub_14003021C @ 0x14003021C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

int sub_14003021C()
{
  int result; // eax
  DWORD LastError; // eax
  WCHAR Value[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)profapi_104(5LL, 0LL, Value, 260LL) < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_14008B798, LastError);
    }
  }
  else
  {
    SetEnvironmentVariableW(L"USERPROFILE", Value);
  }
  if ( (int)profapi_104(3LL, 0LL, Value, 260LL) >= 0 )
    SetEnvironmentVariableW(L"PUBLIC", Value);
  result = profapi_104(4LL, 0LL, Value, 260LL);
  if ( result >= 0 )
  {
    SetEnvironmentVariableW(L"ProgramData", Value);
    return SetEnvironmentVariableW(L"ALLUSERSPROFILE", Value);
  }
  return result;
}
