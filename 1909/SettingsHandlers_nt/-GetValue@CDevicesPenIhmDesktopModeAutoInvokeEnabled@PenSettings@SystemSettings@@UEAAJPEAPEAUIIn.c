/*
 * XREFs of ?GetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DAFE0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::GetValue(
        SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *this,
        struct IInspectable **a2)
{
  struct IInspectable **v3; // r8
  char *v4; // rcx
  unsigned int v5; // eax
  SystemSettings::DataModel *v6; // rcx
  int ResourceStringValue; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v12 = 1;
  SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"EnableDesktopModePenAutoInvoke", &v12);
  v4 = (char *)&unk_18035D6E0;
  v5 = 0;
  while ( *(_DWORD *)v4 != v12 )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= 2 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
  }
  v6 = (SystemSettings::DataModel *)*((_QWORD *)v4 + 1);
LABEL_6:
  if ( !v6 )
  {
    ResourceStringValue = -2147418113;
    v8 = 144LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)ResourceStringValue,
      v10);
    return (unsigned int)ResourceStringValue;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v6, a2, v3);
  if ( ResourceStringValue < 0 )
  {
    v8 = 145LL;
    goto LABEL_8;
  }
  return 0LL;
}
