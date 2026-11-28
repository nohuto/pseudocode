/*
 * XREFs of ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x18017BB54
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180171A40 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006988C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800698BC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D2F74 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        bool *a3,
        bool *a4)
{
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rdi
  OLECHAR **v13; // rax
  int v14; // eax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-20h] BYREF
  HANDLE hObject[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  SystemSettings::Personalization::ThemeHelper *v19; // [rsp+90h] [rbp+30h] BYREF
  int v20; // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v21; // [rsp+A8h] [rbp+48h] BYREF

  v19 = this;
  hObject[1] = (HANDLE)-2LL;
  *a3 = 0;
  *a4 = 0;
  v21 = 0LL;
  v7 = *((_QWORD *)&xmmword_18036A530 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v7 + 72LL))(v7, a2, &v21);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64 *, SystemSettings::Personalization::ThemeHelper **))(*v21 + 376))(v21, &v19);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)&xmmword_18036A530 + 1) + 88LL))(
             *((_QWORD *)&xmmword_18036A530 + 1),
             &v20);
      v9 = v8;
      if ( v8 >= 0 )
      {
        if ( v20 == a2 )
        {
          if ( !(_DWORD)v19 )
            *a4 = 1;
        }
        else if ( ((unsigned int)v19 & 0xFFFFFFFD) == 0 )
        {
          lpFileName = 0LL;
          v11 = (__int64)v21;
          v12 = *v21;
          v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((OLECHAR **)&lpFileName);
          v14 = (*(__int64 (__fastcall **)(__int64, __int64, OLECHAR **))(v12 + 280))(v11, 0xFFFFFFFFLL, v13);
          v9 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              396LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&lpFileName);
            goto LABEL_19;
          }
          hObject[0] = CreateFileW(lpFileName, 0x10000u, 7u, 0LL, 3u, 0x2000000u, 0LL);
          if ( hObject[0] != (HANDLE)-1LL )
          {
            *a3 = 1;
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              hObject,
              (void *)0xFFFFFFFFFFFFFFFFLL);
            if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(hObject[0]);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&lpFileName);
        }
        v9 = 0;
        goto LABEL_19;
      }
      v10 = 388LL;
    }
    else
    {
      v10 = 387LL;
    }
  }
  else
  {
    v10 = 386LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v8);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return v9;
}
