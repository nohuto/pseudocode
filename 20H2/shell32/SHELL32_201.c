/*
 * XREFs of SHELL32_201 @ 0x180096500
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_206_0 @ 0x1800964B0 (SHELL32_206_0.c)
 *     SHChangeNotifyRegisterThread @ 0x1800965A0 (SHChangeNotifyRegisterThread.c)
 *     sub_1800966F0 @ 0x1800966F0 (sub_1800966F0.c)
 *     sub_18009682C @ 0x18009682C (sub_18009682C.c)
 *     sub_18009689C @ 0x18009689C (sub_18009689C.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 */

__int64 __fastcall SHELL32_201(LPVOID lpMem)
{
  unsigned int v1; // edi
  HWND v3; // rcx

  v1 = 0;
  if ( lpMem )
  {
    _InterlockedIncrement((volatile signed __int32 *)lpMem + 33);
    sub_18009682C(*((HWND *)lpMem + 17));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    sub_1800966F0(lpMem);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    sub_1800CF950();
    CPrivateProfileCache_Save();
    sub_18009689C();
    v3 = (HWND)*((_QWORD *)lpMem + 17);
    if ( v3 )
      DestroyWindow(v3);
    SHELL32_206_0((volatile signed __int32 *)lpMem);
    OleUninitialize();
  }
  LOBYTE(v1) = lpMem != 0LL;
  return v1;
}
