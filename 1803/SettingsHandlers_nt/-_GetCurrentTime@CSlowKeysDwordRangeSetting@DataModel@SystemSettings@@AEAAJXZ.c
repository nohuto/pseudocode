/*
 * XREFs of ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BC65C
 * Callers:
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BBC00 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this)
{
  unsigned __int64 v2; // rbx
  int v3; // edx
  __int64 v4; // rcx
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = 4;
  v2 = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  if ( SHGetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         0LL,
         &v7,
         &v6) )
  {
    return 2147500037LL;
  }
  v3 = v7;
  while ( v2 < *((_QWORD *)this + 32) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 31) + 8 * v2);
    if ( *(_DWORD *)(v4 + 24) == v3 )
      *((_QWORD *)this + 30) = v4;
    ++v2;
  }
  return *((_QWORD *)this + 30) == 0LL ? 0x80004005 : 0;
}
