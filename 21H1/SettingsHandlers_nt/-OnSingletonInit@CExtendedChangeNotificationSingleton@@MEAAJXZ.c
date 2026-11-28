/*
 * XREFs of ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x18017D140
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180066CB4 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

__int64 __fastcall CExtendedChangeNotificationSingleton::OnSingletonInit(CExtendedChangeNotificationSingleton *this)
{
  signed int v2; // ecx
  ULONG v3; // eax
  signed int LastError; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF
  DWORD dwindex; // [rsp+50h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
    (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    ((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  if ( !byte_18039532A && qword_180395310 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180395310, &dwindex);
  v2 = (int)dword_1803953A0;
  if ( (int)dword_1803953A0 >= 0 )
  {
    pshcne.pidl = 0LL;
    pshcne.fRecursive = 0;
    v3 = SHChangeNotifyRegister(hWnd, 32770, 0x4000000, 0x403u, 1, &pshcne);
    *((_DWORD *)this + 50) = v3;
    if ( v3 )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      v2 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v2 = LastError;
      if ( v2 >= 0 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v2;
}
