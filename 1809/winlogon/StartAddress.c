/*
 * XREFs of StartAddress @ 0x1400302F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140038EF4 @ 0x140038EF4 (sub_140038EF4.c)
 */

_BOOL8 __fastcall StartAddress(LPVOID a1)
{
  signed int v1; // ebx
  HANDLE EventW; // rdi
  char v3; // al
  BOOL v4; // ebx
  signed __int32 LastError; // eax

  v1 = 0;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
    goto LABEL_2;
  if ( GetLastError() != 183 )
    goto LABEL_4;
  EventW = OpenEventW(0x100000u, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
  {
LABEL_2:
    WaitForSingleObject(EventW, 0xFFFFFFFF);
    CloseHandle(EventW);
  }
  else
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( LastError > 0 )
      v1 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_4:
  if ( v1 >= 0 )
    v1 = (unsigned int)sub_140038EF4() == 0 ? 0x80004005 : 0;
  v3 = byte_1400AA178;
  v4 = v1 >= 0;
  if ( v4 )
    v3 = 1;
  byte_1400AA178 = v3;
  return v4;
}
