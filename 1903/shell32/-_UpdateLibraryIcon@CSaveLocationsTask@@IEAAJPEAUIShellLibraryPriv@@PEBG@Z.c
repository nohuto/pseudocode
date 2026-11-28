/*
 * XREFs of ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x1804D93B8
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D8CEC (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x18053B1A0 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_UpdateLibraryIcon(
        CSaveLocationsTask *this,
        struct IShellLibraryPriv *a2,
        const unsigned __int16 *a3)
{
  signed int v6; // ebx
  __int64 v7; // rax
  unsigned int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  void *v14; // rcx
  unsigned int v16; // [rsp+20h] [rbp-E0h]
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v18[296]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR FileName[560]; // [rsp+290h] [rbp+190h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)a2 + 80LL))(a2);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)a2;
    pv[0] = 0LL;
    v8 = 1;
    if ( (*(int (__fastcall **)(struct IShellLibraryPriv *, LPVOID *))(v7 + 64))(a2, pv) >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)pv[0] + v9) );
      if ( v9 >= 0xC && !_o__wcsnicmp((const wchar_t *)pv[0], L"DefaultIcon", 0xBuLL) )
        v8 = wcstoul((const wchar_t *)pv[0] + 11, 0LL, 10) + 1;
    }
    v16 = v8;
    v6 = StringCchPrintfW(v18, 296LL, L"%s%d", L"DefaultIcon", v16);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(FileName, 556LL, L"%s:%s", a3, v18);
      if ( v6 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(v10, &Shell32_LibraryManagementDialog_CreateIcon_Start, v11);
        v6 = !WriteIconToICOFile((LPCWSTR)this + 46, *((_DWORD *)this + 153), FileName) ? 0x80004005 : 0;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(v12, &Shell32_LibraryManagementDialog_CreateIcon_Stop, v13);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, unsigned __int16 *))(*(_QWORD *)a2 + 72LL))(
                 a2,
                 v18);
          if ( v6 >= 0 )
          {
            v14 = pv[0];
            if ( !pv[0] )
            {
LABEL_20:
              CoTaskMemFree(v14);
              return (unsigned int)v6;
            }
            v6 = StringCchPrintfW(FileName, 556LL, L"%s:%s", a3, pv[0]);
            if ( v6 >= 0 )
              DeleteFileW(FileName);
          }
        }
      }
    }
    v14 = pv[0];
    goto LABEL_20;
  }
  return (unsigned int)v6;
}
