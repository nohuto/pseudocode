/*
 * XREFs of ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DB70C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180193838 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::GetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // edi
  __int64 v7; // rdi
  int v8; // ecx
  _DWORD *v9; // rax
  int String; // ebx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v18; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this);
    v5 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        117LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return v5;
    }
  }
  v7 = *((_QWORD *)this + 11);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v7 + 32),
         &v18) >= 0 )
  {
    v12 = v18;
  }
  else
  {
    v8 = *(_DWORD *)(v7 + 24);
    v9 = &unk_18035C4A0;
    v18 = 0;
    while ( *v9 != v8 )
    {
      v9 += 6;
      if ( v9 == (_DWORD *)&unk_18035C6E0 )
      {
        String = -2147418113;
        v11 = 126LL;
        goto LABEL_16;
      }
    }
    v12 = v9[4];
    v18 = v12;
  }
  v13 = *((_QWORD *)this + 30);
  v14 = 0LL;
  v15 = (*((_QWORD *)this + 31) - v13) >> 4;
  if ( !v15 )
    goto LABEL_15;
  v16 = 0LL;
  while ( *(_DWORD *)(v13 + 16 * v16 + 8) != v12 )
  {
    v14 = (unsigned int)(v14 + 1);
    v16 = (unsigned int)v14;
    if ( (unsigned int)v14 >= v15 )
      goto LABEL_15;
  }
  if ( (unsigned int)v14 >= v15 )
  {
LABEL_15:
    String = -2147467259;
    v11 = 138LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(
             *(const WCHAR **)(*((_QWORD *)this + 33) + 24 * v14),
             a2,
             v12);
  if ( String < 0 )
  {
    v11 = 140LL;
    goto LABEL_16;
  }
  return 0LL;
}
