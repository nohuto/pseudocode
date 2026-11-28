/*
 * XREFs of ?GetProperty@CCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180138900
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_Hap::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_Hap *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const WCHAR **v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned int v9; // esi
  const unsigned __int16 *v10; // r8
  char v12; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v7 = (const WCHAR **)&off_180459988;
  v8 = 0LL;
  v9 = -2147467259;
  while ( !SystemSettings::DataModel::IsHstringEqual(a2, *(v7 - 1), v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, *v7, v10) )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)(&off_1804575C0)[3 * v8],
                             a3,
                             &off_1804575C0);
    ++v8;
    v7 += 2;
    if ( v8 >= 2 )
      return v9;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))(&off_1804575C0)[3 * v8 + 1])(*((_QWORD *)this + 31));
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
}
