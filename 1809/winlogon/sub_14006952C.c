/*
 * XREFs of sub_14006952C @ 0x14006952C
 * Callers:
 *     sub_14002C364 @ 0x14002C364 (sub_14002C364.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

int sub_14006952C()
{
  HMODULE Library; // rax
  HMODULE v1; // rbx
  _UNKNOWN **v2; // rax
  DWORD v3; // eax
  __int64 (*FveInitializeDeviceEncryption)(void); // rax
  DWORD LastError; // eax
  int v6; // r9d

  Library = LoadLibraryExW(L"fveapi.dll", 0LL, 0x800u);
  v1 = Library;
  if ( Library )
  {
    FveInitializeDeviceEncryption = GetProcAddress(Library, "FveInitializeDeviceEncryption");
    if ( FveInitializeDeviceEncryption )
    {
      v6 = FveInitializeDeviceEncryption();
      if ( v6 >= 0 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x4Au, (__int64)&unk_14008B188);
        }
      }
      else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
             && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
             && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x49u, (__int64)&unk_14008B188, v6);
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x48u, (__int64)&unk_14008B188, LastError);
    }
    LODWORD(v2) = FreeLibrary(v1);
  }
  else
  {
    v2 = &off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v3 = GetLastError();
      LODWORD(v2) = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x47u, (__int64)&unk_14008B188, v3);
    }
  }
  return (int)v2;
}
