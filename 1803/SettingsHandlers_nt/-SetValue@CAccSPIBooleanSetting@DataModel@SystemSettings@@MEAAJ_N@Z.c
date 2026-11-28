/*
 * XREFs of ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C26A0
 * Callers:
 *     ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800BA770 (-SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800B2CA4 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        unsigned __int8 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  unsigned __int8 v6; // dl
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int v10; // ecx

  v4 = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *))(*(_QWORD *)this + 264LL))(this);
  v5 = *((_QWORD *)this + 11);
  v6 = a2 ^ 1;
  v7 = 0;
  v8 = *(_DWORD *)(v5 + 44);
  if ( !*(_BYTE *)(v5 + 48) )
    v6 = a2;
  v9 = *((_DWORD *)this + 53);
  LOBYTE(v7) = (v8 & v9) != 0;
  if ( v6 != v7 )
  {
    if ( v6 )
      v10 = v9 | v8;
    else
      v10 = v9 & ~v8;
    *((_DWORD *)this + 53) = v10;
    *((_DWORD *)this + 52) = *(_DWORD *)(v5 + 40);
    if ( SystemParametersInfoW(*(_DWORD *)(v5 + 36), *(_DWORD *)(v5 + 40), (char *)this + 208, 3u) )
    {
      v4 = 0;
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, *(unsigned int *)(v5 + 36), 0LL);
    }
    else
    {
      *((_DWORD *)this + 53) = v9;
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return v4;
}
