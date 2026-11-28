/*
 * XREFs of ?DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180069C60
 * Callers:
 *     <none>
 * Callees:
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x18006C6D8 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  bool v2; // r8
  int v3; // ecx
  int v4; // ecx
  int v5; // eax
  bool v6; // zf
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = SystemParametersInfoW(0x36u, 0x1Cu, (char *)this + 272, 0);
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
  v6 = *((_BYTE *)this + 308) == 0;
  *((_DWORD *)this + 75) = v5;
  if ( v6 && v2 )
  {
    *((_DWORD *)this + 76) = v5;
    *((_BYTE *)this + 308) = v2;
  }
}
