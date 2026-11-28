/*
 * XREFs of ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x1802666D4
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263510 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x180019630 (GetLastError_0.c)
 *     CreateEventW_0 @ 0x180019733 (CreateEventW_0.c)
 */

signed int __fastcall Common::AutoResetEvent::Initialize(HANDLE *this)
{
  char *EventW_0; // rbx
  char *v3; // rax
  signed int result; // eax

  EventW_0 = (char *)CreateEventW_0(0LL, 0, 0, 0LL);
  v3 = (char *)*this;
  if ( *this != EventW_0 )
  {
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*this);
    *this = EventW_0;
    v3 = EventW_0;
  }
  if ( ((unsigned __int64)(v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0;
  result = GetLastError_0();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
