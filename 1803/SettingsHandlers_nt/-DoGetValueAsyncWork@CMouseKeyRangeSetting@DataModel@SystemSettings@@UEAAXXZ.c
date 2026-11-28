/*
 * XREFs of ?DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18002AB60
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1800BA104 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  bool v2; // al
  int v3; // edx
  int v4; // edx
  int v5; // eax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = SystemParametersInfoW(0x36u, 0x1Cu, (char *)this + 272, 0);
  if ( !*((_BYTE *)this + 308) )
    *((_BYTE *)this + 308) = v2;
  v3 = *(_DWORD *)(*((_QWORD *)this + 11) + 40LL);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
      {
        std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, "m_modifiedOption");
        throw (std::invalid_argument *)pExceptionObject;
      }
      v5 = *((_DWORD *)this + 71);
    }
    else
    {
      v5 = *((_DWORD *)this + 70);
    }
  }
  else
  {
    v5 = *((_DWORD *)this + 72);
  }
  *((_DWORD *)this + 75) = v5;
}
