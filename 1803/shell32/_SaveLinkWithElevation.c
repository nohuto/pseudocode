/*
 * XREFs of _SaveLinkWithElevation @ 0x1803F66FC
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803F5350 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _SaveLinkWithElevation @ 0x1803F66FC (_SaveLinkWithElevation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18016483C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHSysErrorMessageBox @ 0x1801AF824 (SHSysErrorMessageBox.c)
 *     SetLinkFlags @ 0x1801D20F4 (SetLinkFlags.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x1803F4F30 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x1803F575C (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 *     _SaveLinkWithElevation @ 0x1803F66FC (_SaveLinkWithElevation.c)
 */

__int64 __fastcall SaveLinkWithElevation(__int64 a1, int (__fastcall ***a2)(_QWORD, GUID *, __int64 *), __int64 a3)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rsi
  int v6; // edx
  int v7; // edx
  LRESULT v8; // rax
  unsigned int v9; // eax
  HRESULT ClassID; // ebx
  __int64 v11; // rax
  const WCHAR *FileNameW; // rax
  void *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszSource[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v20[264]; // [rsp+480h] [rbp+380h] BYREF

  v4 = a2;
  if ( !a2 )
    v4 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8);
  if ( !*(_DWORD *)(a1 + 36) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( (int)_GetPathAndArgs((HWND *)a1, String, a3, (char *)v20, 0x104u) >= 0 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v4)[20])(v4, String);
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int16 *))(*v4)[11])(v4, v20);
    }
    if ( !*(_DWORD *)(a1 + 64) || (v6 = 1024, !*(_DWORD *)(a1 + 68)) )
      v6 = 0;
    SetLinkFlags(v4, v6, 1024);
    if ( *(_DWORD *)(a1 + 72) )
      v7 = 0x2000;
    else
      v7 = 0;
    SetLinkFlags(v4, v7, 0x2000);
  }
  if ( *(_DWORD *)(a1 + 32) || (SetLinkFlags(v4, 0, 0) & 0x1000) != 0 )
  {
    GetDlgItemTextW(*(HWND *)(a1 + 16), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v4)[9])(v4, String);
  }
  (*v4)[6](v4, (GUID *)pszSource, (__int64 *)260);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v4)[7])(v4, String);
  v8 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LRESULT))(*v4)[13])(v4, v8);
  v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  if ( v9 <= 2 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v4)[15])(v4, dword_18059C4F0[v9]);
  if ( *(int *)(a1 + 40) >= 0 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v4)[17])(v4, a1 + 596);
  ClassID = (**v4)(v4, &GUID_0000010b_0000_0000_c000_000000000046, &v15);
  if ( ClassID >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15) )
    {
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 48LL))(v15, 0LL, 1LL);
      if ( ClassID != -2147024891 )
        goto LABEL_40;
      if ( !a2 )
      {
        ClassID = _ShowElevationDialog(*(HWND *)(a1 + 16));
        if ( ClassID )
        {
          if ( ClassID == 1 )
            ClassID = -2147023673;
        }
        else
        {
          ClassID = IUnknown_GetClassID(v4, &v17);
          if ( ClassID < 0 )
            goto LABEL_47;
          v11 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&CLSID_ShellLink.Data1;
          if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&CLSID_ShellLink.Data1 )
            v11 = *(_QWORD *)v17.Data4 - *(_QWORD *)CLSID_ShellLink.Data4;
          if ( !v11 )
            v17 = CLSID_ElevatableShellLink;
          ClassID = CoCreateInstanceAsAdmin(*(HWND *)(a1 + 16), &v17, &GUID_000214f9_0000_0000_c000_000000000046, &v14);
          if ( ClassID < 0 )
            goto LABEL_47;
          ClassID = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v14)(
                      v14,
                      &GUID_0000010b_0000_0000_c000_000000000046,
                      &v16);
          if ( ClassID >= 0 )
          {
            ClassID = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 40LL))(v16, a1 + 76, 2LL);
            if ( ClassID >= 0 )
              ClassID = SaveLinkWithElevation(a1, v14);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
LABEL_40:
        if ( ClassID >= 0 )
        {
LABEL_41:
          *(_DWORD *)(a1 + 36) = 0;
          goto LABEL_42;
        }
LABEL_47:
        if ( ClassID != -2147023673 && ClassID != -2144927744 )
        {
          if ( !a2 )
          {
            FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 76));
            SHSysErrorMessageBox(*(HWND *)(a1 + 16), 0LL, 4217, ClassID & 0xFFF, FileNameW, 0x30u);
          }
          goto LABEL_42;
        }
        goto LABEL_41;
      }
    }
LABEL_42:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)ClassID;
}
