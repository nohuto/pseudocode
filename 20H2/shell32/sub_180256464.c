/*
 * XREFs of sub_180256464 @ 0x180256464
 * Callers:
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 *     sub_1802F3C70 @ 0x1802F3C70 (sub_1802F3C70.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021B5CC @ 0x18021B5CC (sub_18021B5CC.c)
 *     sub_180256730 @ 0x180256730 (sub_180256730.c)
 *     sub_18025796C @ 0x18025796C (sub_18025796C.c)
 *     sub_180257E80 @ 0x180257E80 (sub_180257E80.c)
 */

__int64 __fastcall sub_180256464(__int64 a1, __int64 a2)
{
  int v2; // edi
  const KNOWNFOLDERID **v3; // rbx
  __int64 v4; // rcx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v11; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *v13; // [rsp+48h] [rbp-B8h] BYREF
  const KNOWNFOLDERID *v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  const WCHAR *v16; // [rsp+60h] [rbp-A0h]
  __int128 *v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+70h] [rbp-90h]
  const wchar_t *v19; // [rsp+78h] [rbp-88h]
  _WORD v20[264]; // [rsp+80h] [rbp-80h] BYREF

  v2 = sub_18021B5CC(a1, a2, &v13);
  if ( v2 >= 0 )
  {
    v2 = SHGetKnownFolderIDList_0(&stru_1805F99A8, 0x8800u, 0LL, &ppidl);
    if ( v2 >= 0 )
    {
      v2 = sub_180049148(ppidl, 0x8000u, v20, 0x104u, 0LL);
      if ( v2 >= 0 )
      {
        v15 = 21769;
        v14 = &stru_1805FCEC8;
        v3 = &v14;
        v18 = 21798;
        v16 = L"Desktop";
        v17 = &xmmword_180610A80;
        v19 = L"Downloads";
        do
        {
          if ( SHGetKnownFolderIDList_0(*v3, 0, 0LL, &v11) >= 0 )
          {
            sub_180256730(v4, v20, v3[2], v11);
            CoTaskMemFree(v11);
          }
          v3 += 3;
        }
        while ( v3 != (const KNOWNFOLDERID **)v20 );
        if ( (int)SHCORE_109(hInstance, 20LL, L"ORDERSTREAM", &v10) >= 0 )
        {
          sub_180257E80(v10, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces");
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        if ( (int)SHCORE_109(hInstance, 21LL, L"ORDERSTREAM", &v10) >= 0 )
        {
          sub_180257E80(v10, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces\\CFD");
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        sub_18025796C(v6, v5, v7, v8, (__int64)v20);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v2;
}
