/*
 * XREFs of ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x18006DB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::GetCornerMetrics(
        CEdgeUiManager *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  HRESULT DpiForMonitor; // edi
  HMONITOR v11; // rax
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // edx
  signed int Error; // eax
  int nNumerator; // [rsp+60h] [rbp+40h] BYREF
  char v20; // [rsp+68h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+50h] BYREF
  HMONITOR v22; // [rsp+78h] [rbp+58h] BYREF

  DpiForMonitor = 0;
  if ( *((_DWORD *)this + 23) )
    goto LABEL_2;
  v22 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  DpiForMonitor = IUnknown_QueryService(
                    *((IUnknown **)this - 17),
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
  if ( DpiForMonitor >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v22);
  }
  else
  {
    if ( IsRectEmpty((const RECT *)((char *)this + 108)) )
      goto LABEL_21;
    v11 = MonitorFromRect((LPCRECT)((char *)this + 108), 2u);
    v22 = v11;
    if ( v11 )
      goto LABEL_14;
    Error = ResultFromKnownLastError();
  }
  DpiForMonitor = Error;
LABEL_21:
  if ( DpiForMonitor >= 0 )
  {
    v11 = v22;
LABEL_14:
    DpiForMonitor = GetDpiForMonitor(v11, 0LL, &nNumerator, &v20);
    if ( DpiForMonitor >= 0 )
    {
      v12 = MulDiv(5, nNumerator, 96);
      v13 = nNumerator;
      *((_DWORD *)this + 23) = v12;
      v14 = MulDiv(5, v13, 96);
      v15 = nNumerator;
      *((_DWORD *)this + 24) = v14;
      v16 = MulDiv(10, v15, 96);
      v17 = nNumerator;
      *((_DWORD *)this + 25) = v16;
      *((_DWORD *)this + 26) = MulDiv(10, v17, 96);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  if ( DpiForMonitor < 0 )
  {
    *((_DWORD *)this + 25) = 10;
    *((_DWORD *)this + 23) = 5;
    *((_DWORD *)this + 24) = 5;
    *((_DWORD *)this + 26) = 10;
  }
LABEL_2:
  if ( a2 )
    *a2 = *((_DWORD *)this + 23);
  if ( a3 )
    *a3 = *((_DWORD *)this + 24);
  if ( a4 )
    *a4 = *((_DWORD *)this + 25);
  if ( a5 )
    *a5 = *((_DWORD *)this + 26);
  return (unsigned int)DpiForMonitor;
}
