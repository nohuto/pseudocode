/*
 * XREFs of ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180023CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x1800266C4 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 *v5; // rdx
  __int64 *v6; // rcx
  __int64 *v7; // rax
  unsigned int v8; // r9d
  __int64 *v9; // r10
  const unsigned __int16 *v10; // rcx
  unsigned int String; // ebx
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)&xmmword_180463940 + 1);
  v4 = xmmword_180463940;
  *(_OWORD *)v13 = 0LL;
  if ( *((_QWORD *)&xmmword_180463940 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180463940 + 1) + 8LL));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v13,
    v4,
    v2);
  v5 = (__int64 *)*((_QWORD *)v13[0] + 4);
  v6 = v5;
  v7 = (__int64 *)v5[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    v8 = *((_DWORD *)v7 + 8);
    v9 = v7;
    if ( v8 >= *((_DWORD *)v13[0] + 1) )
      v7 = (__int64 *)*v7;
    else
      v7 = (__int64 *)v7[2];
    if ( v8 >= *((_DWORD *)v13[0] + 1) )
      v6 = v9;
  }
  if ( v6 == v5 || *((_DWORD *)v13[0] + 1) < *((_DWORD *)v6 + 8) )
    v6 = (__int64 *)*((_QWORD *)v13[0] + 4);
  if ( v6 == v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1589LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    JUMPOUT(0x180023D8BLL);
  }
  v10 = (const unsigned __int16 *)(v6 + 5);
  if ( *((_QWORD *)v10 + 3) >= 8uLL )
    v10 = *(const unsigned __int16 **)v10;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a2);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  return String;
}
