/*
 * XREFs of sub_180048220 @ 0x180048220
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     sub_180048160 @ 0x180048160 (sub_180048160.c)
 *     SHChangeNotifyRegisterThread @ 0x1800965A0 (SHChangeNotifyRegisterThread.c)
 *     sub_1800965E0 @ 0x1800965E0 (sub_1800965E0.c)
 *     SHELL32_761 @ 0x180281460 (SHELL32_761.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800BAEE8 @ 0x1800BAEE8 (sub_1800BAEE8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180048220(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  HWND v4; // rcx
  DWORD *v5; // rax
  void *v6; // rcx

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    v4 = (HWND)*((_QWORD *)lpMem + 4);
    if ( v4 )
    {
      DestroyWindow(v4);
      *((_QWORD *)lpMem + 4) = 0LL;
    }
    sub_1800BAEE8(lpMem);
    v5 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
    TlsSetValue(*v5, 0LL);
    v6 = (void *)*((_QWORD *)lpMem + 1);
    if ( v6 )
    {
      sub_180069B90(v6);
      *((_QWORD *)lpMem + 1) = 0LL;
    }
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
