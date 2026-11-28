/*
 * XREFs of ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E4B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800E4EB0 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ??$save_async@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800E6D10 (--$save_async@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task@Vcloud_store_save_res.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue(
        const unsigned __int16 **this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 i; // rdi
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  HSTRING v8; // rbx
  const WCHAR *v9; // rax
  const char *v10; // r9
  volatile signed __int32 *v12; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING string; // [rsp+88h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  for ( i = 1LL; ; ++i )
  {
    if ( i >= 4 )
      return 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
           v5,
           this[i + 27],
           &string);
    v7 = v6;
    if ( v6 < 0 )
      break;
    v8 = string;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
    {
      *((_DWORD *)this + 76) = i;
      try
      {
        wil::cloud_store::save_async<Windows::Data::LunarCalendar>((struct wil::cloud_store *)(this + 33));
        if ( v12 )
        {
          if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)())v12)();
            if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)())(*(_QWORD *)v12 + 8LL))();
          }
          v8 = string;
        }
      }
      catch ( ... )
      {
        v7 = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x191,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v10);
        goto LABEL_14;
      }
      WindowsDeleteString(v8);
      return 0LL;
    }
    WindowsDeleteString(v8);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x189,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
    (const char *)(unsigned int)v6);
LABEL_14:
  WindowsDeleteString(string);
  return v7;
}
