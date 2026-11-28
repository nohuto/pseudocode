/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180137A70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainType::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_DomainType *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const WCHAR **v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned int v9; // esi
  const unsigned __int16 *v10; // r8
  unsigned int ResourceStringValue; // eax
  char v12; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v7 = (const WCHAR **)&off_180459A58;
  v8 = 0LL;
  v9 = -2147467259;
  while ( !SystemSettings::DataModel::IsHstringEqual(a2, *(v7 - 1), v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, *v7, v10) )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)(&off_180457110)[3 * v8],
                              a3,
                              &off_180457110);
      goto LABEL_8;
    }
    ++v8;
    v7 += 2;
    if ( v8 >= 0x32 )
      goto LABEL_9;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))(&off_180457110)[3 * v8 + 1])(*((_QWORD *)this + 31));
  ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
LABEL_8:
  v9 = ResourceStringValue;
LABEL_9:
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EE018, v6) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                           *(_BYTE *)(*((_QWORD *)this + 31) + 84LL),
                           a3);
  return v9;
}
