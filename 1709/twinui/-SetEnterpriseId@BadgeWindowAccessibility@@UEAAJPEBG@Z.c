/*
 * XREFs of ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x180241050
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180061A60 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x180240F58 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 */

__int64 __fastcall BadgeWindowAccessibility::SetEnterpriseId(
        BadgeWindowAccessibility *this,
        const wchar_t *enterpriseId)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->gap20,
         (HINSTANCE__ *)&LInf,
         0x3331u,
         enterpriseId);
  if ( v4 < 0 )
  {
    v5 = 197;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         &this->m_enterpriseAccessibleText,
         (HINSTANCE__ *)&LInf,
         0x3332u,
         enterpriseId);
  if ( v4 < 0 )
  {
    v5 = 198;
    goto LABEL_3;
  }
  v4 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent((BadgeWindowAccessibility *)((char *)this - 24));
  if ( v4 < 0 )
  {
    v5 = 199;
    goto LABEL_3;
  }
  return 0LL;
}
