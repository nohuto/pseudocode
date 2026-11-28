/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18010D740
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18010E1FC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18017E100 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::BackgroundHistory::HandleNotification(__int64 a1, int a2)
{
  int v3; // esi
  __int64 i; // rbx
  int v5; // r9d
  const WCHAR *v6; // rcx
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-258h]
  unsigned int *v8; // [rsp+28h] [rbp-250h]
  LPCWCH lpString2[4]; // [rsp+30h] [rbp-248h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  lpString2[3] = (LPCWCH)-2LL;
  if ( (unsigned int)(a2 - 6) > 1 )
  {
    if ( !a2 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
        L"IsVisible");
    return;
  }
  v3 = 0;
  for ( i = a1 + 32; ; i += 32LL )
  {
    bIgnoreCase[0] = v3;
    if ( (int)StringCchPrintfW(Buffer, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase) >= 0 )
      break;
LABEL_13:
    if ( (unsigned int)++v3 >= 5 )
      return;
  }
  lpString2[0] = 0LL;
  lpString2[1] = (LPCWCH)-1LL;
  lpString2[2] = (LPCWCH)-1LL;
  if ( SHRegAllocData(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
         Buffer,
         v5,
         (void **)lpString2,
         v8) < 0
    || (*(_QWORD *)(i + 24) < 8uLL ? (v6 = (const WCHAR *)i) : (v6 = *(const WCHAR **)i),
        CompareStringOrdinal(v6, -1, lpString2[0], -1, 1) == 2) )
  {
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
    goto LABEL_13;
  }
  CImageWithHistorySetting::UpdateHistory((CImageWithHistorySetting *)(a1 - 224));
  if ( lpString2[0] )
    CoTaskMemFree((LPVOID)lpString2[0]);
}
