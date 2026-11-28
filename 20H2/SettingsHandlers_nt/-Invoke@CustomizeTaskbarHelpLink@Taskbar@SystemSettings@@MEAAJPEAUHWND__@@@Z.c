/*
 * XREFs of ?Invoke@CustomizeTaskbarHelpLink@Taskbar@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18017F610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::CustomizeTaskbarHelpLink::Invoke(
        SystemSettings::Taskbar::CustomizeTaskbarHelpLink *this,
        HWND a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  Instance = CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, (LPVOID *)&v8);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v4 = 178LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_7;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD *, const wchar_t *))(*v8 + 24LL))(
               v8,
               L"mshelp://windows/?id=5de7c31f-1b8b-4431-9d3d-c0994939b186");
  v3 = Instance;
  if ( Instance < 0 )
  {
    v4 = 179LL;
    goto LABEL_5;
  }
  v3 = 0;
LABEL_7:
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v5 + 16LL))(v5, *v5);
  }
  return v3;
}
