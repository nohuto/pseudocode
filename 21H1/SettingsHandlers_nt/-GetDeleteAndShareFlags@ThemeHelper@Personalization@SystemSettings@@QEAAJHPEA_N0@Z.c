/*
 * XREFs of ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x18013D4D0
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801307F0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2,
        bool *a3,
        bool *a4)
{
  int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  HANDLE FileW; // rax
  void *v12; // rbx
  DWORD LastError; // edi
  _QWORD *v14; // rcx
  BSTR bstrString[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  SystemSettings::Personalization::ThemeHelper *v18; // [rsp+80h] [rbp+30h] BYREF
  int v19; // [rsp+90h] [rbp+40h] BYREF
  _QWORD *v20; // [rsp+98h] [rbp+48h] BYREF

  v18 = this;
  bstrString[1] = (BSTR)-2LL;
  v6 = a2;
  *a3 = 0;
  *a4 = 0;
  v20 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD **))(**((_QWORD **)&xmmword_180394670 + 1) + 72LL))(
         *((_QWORD *)&xmmword_180394670 + 1),
         a2,
         &v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 386LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_21;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD *, SystemSettings::Personalization::ThemeHelper **))(*v20 + 376LL))(v20, &v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 387LL;
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)&xmmword_180394670 + 1) + 88LL))(
         *((_QWORD *)&xmmword_180394670 + 1),
         &v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 388LL;
    goto LABEL_7;
  }
  if ( v19 == v6 )
  {
    if ( !(_DWORD)v18 )
      *a4 = 1;
    goto LABEL_20;
  }
  if ( ((unsigned int)v18 & 0xFFFFFFFD) != 0 )
  {
LABEL_20:
    v8 = 0;
    goto LABEL_21;
  }
  bstrString[0] = 0LL;
  v10 = (*(__int64 (__fastcall **)(_QWORD *, __int64, BSTR *))(*v20 + 280LL))(v20, 0xFFFFFFFFLL, bstrString);
  v8 = v10;
  if ( v10 >= 0 )
  {
    FileW = CreateFileW(bstrString[0], 0x10000u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    v12 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      *a3 = 1;
      if ( FileW )
      {
        LastError = GetLastError();
        CloseHandle(v12);
        SetLastError(LastError);
      }
    }
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v10);
  if ( bstrString[0] )
    SysFreeString(bstrString[0]);
LABEL_21:
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v14 + 16LL))(v14, *v14);
  }
  return v8;
}
