/*
 * XREFs of ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180027CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002B250 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 *v6; // rdx
  __int64 *v7; // rax
  const unsigned __int16 *v8; // rcx
  unsigned int String; // ebx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)&xmmword_180366890 + 1);
  v4 = xmmword_180366890;
  *(_OWORD *)v11 = 0LL;
  if ( *((_QWORD *)&xmmword_180366890 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180366890 + 1) + 8LL));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v11,
    v4,
    v2);
  v5 = (__int64 *)*((_QWORD *)v11[0] + 4);
  v6 = v5;
  v7 = (__int64 *)v5[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    do
    {
      if ( *((_DWORD *)v7 + 8) >= *((_DWORD *)v11[0] + 1) )
      {
        v5 = v7;
        v7 = (__int64 *)*v7;
      }
      else
      {
        v7 = (__int64 *)v7[2];
      }
    }
    while ( !*((_BYTE *)v7 + 25) );
    v6 = (__int64 *)*((_QWORD *)v11[0] + 4);
  }
  if ( v5 == v6 || *((_DWORD *)v11[0] + 1) < *((_DWORD *)v5 + 8) )
    v5 = (__int64 *)*((_QWORD *)v11[0] + 4);
  if ( v5 == v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1606LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    JUMPOUT(0x180027DBCLL);
  }
  v8 = (const unsigned __int16 *)(v5 + 5);
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const unsigned __int16 **)v8;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a2);
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
  return String;
}
