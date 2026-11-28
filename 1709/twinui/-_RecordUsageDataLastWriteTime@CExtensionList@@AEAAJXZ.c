/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1804887F8
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180486460 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18048768C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x180175B68 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x18048747C (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  int v2; // ebx
  CCoTaskMemPtr<unsigned short> spszLoggerId; // [rsp+30h] [rbp-28h] BYREF
  _GUID guidLoggerId; // [rsp+38h] [rbp-20h] BYREF

  v2 = UAGetLoggerIDByContractID(this->_spszContractId._pszStringData, &guidLoggerId);
  if ( v2 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszLoggerId);
    v2 = StringFromCLSID(&guidLoggerId, &spszLoggerId._obj);
    if ( v2 >= 0 )
      v2 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             spszLoggerId._obj,
             RLWO_CAN_CREATE_KEY,
             &this->_ftExtensionUsageLastWrite);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszLoggerId);
  }
  return (unsigned int)v2;
}
