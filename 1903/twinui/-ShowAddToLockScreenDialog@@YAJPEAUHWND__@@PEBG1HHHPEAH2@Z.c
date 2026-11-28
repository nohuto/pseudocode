/*
 * XREFs of ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802C3A28
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C0ED0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C13A8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802C3960 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 */

__int64 __fastcall ShowAddToLockScreenDialog(
        HWND__ *hwnd,
        const wchar_t *pszAppName,
        const wchar_t *pszCurrentAlarmName,
        int fLockScreenFull,
        int fAlarmRequest,
        int fAlarmSlotFull,
        int *pfAdd,
        int *pfDismissed)
{
  _QWORD *v12; // rax
  int v13; // edi
  _QWORD *v14; // rbx
  int v15; // esi
  int v16; // r8d

  v12 = operator new(0x30uLL, &std::nothrow);
  v13 = 0;
  v14 = v12;
  if ( v12 )
  {
    *v12 = hwnd;
    v12[1] = pszAppName;
    v12[2] = pszCurrentAlarmName;
    v12[3] = 0LL;
    *((_WORD *)v12 + 16) = 0;
    *((_DWORD *)v12 + 9) = fLockScreenFull;
    *((_DWORD *)v12 + 10) = fAlarmRequest;
    *((_DWORD *)v12 + 11) = fAlarmSlotFull;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v15 = CLockScreenConsentDialog::CreateAndShow((CLockScreenConsentDialog *)v14);
    if ( v15 >= 0 )
    {
      v16 = *((unsigned __int8 *)v14 + 33);
      LOBYTE(v13) = *((_BYTE *)v14 + 32) == 0;
      *pfAdd = v13;
      *pfDismissed = v16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v14 + 3);
    operator delete(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
