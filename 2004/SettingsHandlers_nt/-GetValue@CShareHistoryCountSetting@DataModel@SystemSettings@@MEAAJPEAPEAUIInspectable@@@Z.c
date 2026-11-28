/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B60D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800614A8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        struct IInspectable **a2)
{
  __int64 v4; // rax
  int v5; // eax
  void *v6; // rbx
  unsigned int String; // edi
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+8h] BYREF
  DWORD v11; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0;
  v11 = 4;
  if ( SHGetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 56LL),
         0LL,
         &v10,
         &v11)
    || (v4 = *((_QWORD *)this + 11), v10 < *(_DWORD *)(v4 + 28))
    || v10 > *(_DWORD *)(v4 + 24) )
  {
    v10 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  }
  memset(pv, 0, 24);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)pv,
         (__int64)L"%i");
  v6 = pv[0];
  String = v5;
  if ( v5 >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2);
  if ( v6 )
    CoTaskMemFree(v6);
  return String;
}
