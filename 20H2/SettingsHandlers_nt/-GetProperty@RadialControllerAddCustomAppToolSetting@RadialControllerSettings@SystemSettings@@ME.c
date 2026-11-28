/*
 * XREFs of ?GetProperty@RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019CCFC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801B99F8 (--0RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  __int64 v8; // rcx
  HSTRING v9; // rbp
  SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  HSTRING *v13; // rbx
  HRESULT v14; // eax
  int v15; // ebx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
    "na",
    33,
    "RadialControllerAddCustomAppToolSetting::GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"NewCustomToolEntry", -1, 0) != 2 )
    return 0LL;
  v8 = *((_QWORD *)this + 28);
  if ( !v8 )
  {
    v9 = (HSTRING)*((_QWORD *)this + 27);
    *((_QWORD *)this + 28) = 0LL;
    v10 = (SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)operator new(
                                                                                               0x150uLL,
                                                                                               (const struct std::nothrow_t *)&std::nothrow);
    if ( v10
      && (v11 = SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::RadialControllerNewCustomAppToolEntry(v10),
          (v12 = v11) != 0) )
    {
      v13 = (HSTRING *)(v11 + 248);
      if ( v9 && v9 == *v13
        || (WindowsDeleteString(*v13), *v13 = 0LL, v14 = WindowsDuplicateString(v9, v13), v15 = v14, v14 >= 0) )
      {
        *(_DWORD *)(v12 + 320) = -1;
        v15 = 0;
        *((_QWORD *)this + 28) = v12;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
          (const char *)(unsigned int)v14);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v12 + 32) + 16LL))(v12 + 32);
      }
      if ( v15 >= 0 )
      {
        v8 = *((_QWORD *)this + 28);
        goto LABEL_12;
      }
    }
    else
    {
      v15 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)0x8007000ELL);
    }
    v16 = 43LL;
    goto LABEL_16;
  }
LABEL_12:
  v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(v8 + 32))(
          v8 + 32,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a3);
  if ( v15 < 0 )
  {
    v16 = 46LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v15;
  }
  return 0LL;
}
