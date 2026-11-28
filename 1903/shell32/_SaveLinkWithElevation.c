/*
 * XREFs of _SaveLinkWithElevation @ 0x180467058
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804659B0 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _SaveLinkWithElevation @ 0x180467058 (_SaveLinkWithElevation.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801AA808 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHSysErrorMessageBox @ 0x1801F9258 (SHSysErrorMessageBox.c)
 *     SetLinkFlags @ 0x18021F9C4 (SetLinkFlags.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x1804654B0 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x180465E74 (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 *     _SaveLinkWithElevation @ 0x180467058 (_SaveLinkWithElevation.c)
 */

__int64 __fastcall SaveLinkWithElevation(__int64 a1, int (__fastcall ***a2)(_QWORD, GUID *, __int64 *), __int64 a3)
{
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rsi
  int v7; // edx
  int v8; // edx
  LRESULT v9; // rax
  unsigned int v10; // eax
  HRESULT ClassID; // ebx
  __int64 v12; // rax
  const WCHAR *FileNameW; // rax
  void *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v17; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszSource[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v20[264]; // [rsp+480h] [rbp+380h] BYREF

  v5 = a2;
  if ( !a2 )
    v5 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8);
  if ( !*(_DWORD *)(a1 + 36) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( (int)_GetPathAndArgs((HWND *)a1, String, a3, (char *)v20, 0x104u) >= 0 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v5)[20])(v5, String);
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int16 *))(*v5)[11])(v5, v20);
    }
    if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 68) )
      v7 = 1024;
    else
      v7 = 0;
    SetLinkFlags(v5, v7, 1024);
    if ( *(_DWORD *)(a1 + 72) )
      v8 = 0x2000;
    else
      v8 = 0;
    SetLinkFlags(v5, v8, 0x2000);
  }
  if ( *(_DWORD *)(a1 + 32) || (SetLinkFlags(v5, 0, 0) & 0x1000) != 0 )
  {
    GetDlgItemTextW(*(HWND *)(a1 + 16), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v5)[9])(v5, String);
  }
  (*v5)[6](v5, (GUID *)pszSource, (__int64 *)260);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v5)[7])(v5, String);
  v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LRESULT))(*v5)[13])(v5, v9);
  v10 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  if ( v10 <= 2 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v5)[15])(v5, dword_18061B850[v10]);
  if ( *(int *)(a1 + 40) >= 0 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v5)[17])(v5, a1 + 596);
  ClassID = (**v5)(v5, &GUID_0000010b_0000_0000_c000_000000000046, &v15);
  if ( ClassID >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15) )
    {
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 48LL))(v15, 0LL, 1LL);
      if ( ClassID != -2147024891 )
        goto LABEL_43;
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
          ClassID = IUnknown_GetClassID(v5, &v17);
          if ( ClassID < 0 )
            goto LABEL_44;
          v12 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&CLSID_ShellLink.Data1;
          if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&CLSID_ShellLink.Data1 )
            v12 = *(_QWORD *)v17.Data4 - *(_QWORD *)CLSID_ShellLink.Data4;
          if ( !v12 )
            v17 = CLSID_ElevatableShellLink;
          ClassID = CoCreateInstanceAsAdmin(*(HWND *)(a1 + 16), &v17, &GUID_000214f9_0000_0000_c000_000000000046, &v14);
          if ( ClassID < 0 )
            goto LABEL_44;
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
LABEL_43:
        if ( ClassID >= 0 )
        {
LABEL_48:
          *(_DWORD *)(a1 + 36) = 0;
          goto LABEL_49;
        }
LABEL_44:
        if ( ClassID != -2147023673 && ClassID != -2144927744 )
        {
          if ( !a2 )
          {
            FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 76));
            SHSysErrorMessageBox(*(HWND *)(a1 + 16), 0LL, 4217, ClassID & 0xFFF, FileNameW, 0x30u);
          }
          goto LABEL_49;
        }
        goto LABEL_48;
      }
    }
LABEL_49:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)ClassID;
}
