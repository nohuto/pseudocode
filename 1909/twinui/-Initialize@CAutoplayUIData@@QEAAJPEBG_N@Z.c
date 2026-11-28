/*
 * XREFs of ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x1801790DC
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x180179490 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x18017966C (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CAutoplayUIData::Initialize(CAutoplayUIData *this, char *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HDEVINFO DeviceInfoList; // rax
  void *v9; // rdi
  int LastError; // eax

  v6 = StringCchCopyW((char *)this + 8, 260LL, a2);
  *((_BYTE *)this + 564) = a3;
  v7 = v6;
  if ( v6 >= 0 && !a3 )
  {
    DeviceInfoList = SetupDiCreateDeviceInfoList(0LL, 0LL);
    v9 = DeviceInfoList;
    if ( DeviceInfoList == (HDEVINFO)-1LL )
      return (unsigned int)ResultFromKnownLastError();
    *((_DWORD *)this + 144) = 32;
    if ( SetupDiOpenDeviceInterfaceW(DeviceInfoList, (PCWSTR)a2, 0, (PSP_DEVICE_INTERFACE_DATA)this + 18) )
    {
      *((_DWORD *)this + 132) = 32;
      if ( SetupDiGetDeviceInterfaceDetailW(
             v9,
             (PSP_DEVICE_INTERFACE_DATA)this + 18,
             0LL,
             0,
             0LL,
             (PSP_DEVINFO_DATA)((char *)this + 528)) )
      {
        goto LABEL_11;
      }
      LastError = GetLastError();
      if ( LastError == 122 )
        goto LABEL_11;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
LABEL_11:
        SetupDiDestroyDeviceInfoList(v9);
        return v7;
      }
    }
    else
    {
      LastError = ResultFromKnownLastError();
    }
    v7 = LastError;
    goto LABEL_11;
  }
  return v7;
}
