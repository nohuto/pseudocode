/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800BC1C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnEnumDone(CProperTreeHost *this, struct IShellFolder *a2, int a3)
{
  int v6; // edx
  int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h]

  if ( !EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS)
    || (int)IUnknown_GetClassID(a2, &v10) < 0 )
  {
    return 0LL;
  }
  v6 = -1;
  v7 = -1;
  v8 = v10 - *(_QWORD *)&CLSID_CommonPlacesFolder.Data1;
  if ( v10 == *(_QWORD *)&CLSID_CommonPlacesFolder.Data1 )
    v8 = v11 - *(_QWORD *)CLSID_CommonPlacesFolder.Data4;
  if ( !v8 )
  {
    v6 = a3;
    goto LABEL_12;
  }
  v9 = v10 - *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1;
  if ( v10 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 )
    v9 = v11 - *(_QWORD *)CLSID_UsersLibrariesFolder.Data4;
  if ( !v9 )
  {
    v7 = a3;
LABEL_12:
    if ( v6 != v7 )
    {
      v12 = 0LL;
      DWORD2(v12) = v6;
      v13 = 0LL;
      DWORD2(v13) = v7;
      LODWORD(v12) = 1;
      LODWORD(v13) = 1;
      ((void (__fastcall *)(_QWORD, __int64, __int64, __int128 *, _DWORD, __int64))WinSqmAddToStream)(
        0LL,
        3484LL,
        2LL,
        &v12,
        v10,
        v11);
    }
  }
  return 0LL;
}
