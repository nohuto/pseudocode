/*
 * XREFs of ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x18017F49C
 * Callers:
 *     ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017F190 (-GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017F2B0 (-GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017F3B0 (-SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConvertUINTToString@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJIPEAPEAUHSTRING__@@@Z @ 0x18017F610 (-ConvertUINTToString@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJIPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // edi
  char *v5; // rbx
  int ResourceStringById; // eax
  unsigned int v7; // esi
  SystemSettings::Taskbar::TaskbarPeopleBarCapacity *v9; // rcx
  int v10; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 504) )
    return 0LL;
  v4 = 0;
  v5 = (char *)this + 240;
  do
  {
    if ( v4 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v10 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::ConvertUINTToString(v9, v4, &string);
      v7 = v10;
      if ( v10 < 0 )
      {
        v12 = 541LL;
      }
      else
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)this + 24 * v4 + 240,
                StringRawBuffer,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v10;
        if ( v10 >= 0 )
        {
          WindowsDeleteString(string);
          goto LABEL_12;
        }
        v12 = 542LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v10);
      WindowsDeleteString(string);
      return v7;
    }
    if ( *(_QWORD *)v5 )
    {
      CoTaskMemFree(*(LPVOID *)v5);
      *(_QWORD *)v5 = 0LL;
    }
    *((_QWORD *)v5 + 1) = -1LL;
    *((_QWORD *)v5 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Taskbar_PeopleBarCapacity_0",
                           (unsigned __int16 **)v5,
                           a3);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x218,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return v7;
    }
LABEL_12:
    ++v4;
    v5 += 24;
  }
  while ( v4 <= 0xA );
  *((_BYTE *)this + 504) = 1;
  return 0LL;
}
