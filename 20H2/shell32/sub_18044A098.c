/*
 * XREFs of sub_18044A098 @ 0x18044A098
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_NotifyLinkTrackingServiceOfMove_0 @ 0x1801B46A8 (SHELL32_NotifyLinkTrackingServiceOfMove_0.c)
 *     sub_1804462AC @ 0x1804462AC (sub_1804462AC.c)
 *     sub_180446C60 @ 0x180446C60 (sub_180446C60.c)
 *     sub_180446CF8 @ 0x180446CF8 (sub_180446CF8.c)
 *     sub_1804479FC @ 0x1804479FC (sub_1804479FC.c)
 */

__int64 __fastcall sub_18044A098(__int64 a1, __int16 a2, char a3, __int64 a4, void **a5)
{
  char v5; // si
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // r8
  __int128 v13; // [rsp+20h] [rbp-60h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  _QWORD FileInformation[4]; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  v5 = 0;
  *a5 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (a2 & 0x30) != 0 && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 104), FileBasicInfo, FileInformation, 0x28u) )
  {
    v9 = v13;
    v5 = 1;
    if ( (a2 & 0x10) != 0 )
      v9 = FileInformation[0];
    *(_QWORD *)&v13 = v9;
    v10 = v14;
    if ( (a2 & 0x20) != 0 )
      v10 = FileInformation[2];
    *(_QWORD *)&v14 = v10;
  }
  if ( (a3 & 1) != 0
    && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 112), FileBasicInfo, FileInformation, 0x28u)
    && (v17 & 0xFFFFFFFE) != v17 )
  {
    LODWORD(v15) = v17 & 0xFFFFFFFE;
    v5 = 1;
  }
  if ( v5 )
    SetFileInformationByHandle(*(HANDLE *)(a1 + 112), FileBasicInfo, &v13, 0x28u);
  if ( (a2 & 0x400) != 0 )
  {
    sub_1804479FC(a1);
    if ( (*(_DWORD *)(a1 + 120) & 0x10000) != 0 && (*(_DWORD *)(a1 + 124) & 0x10000) != 0 )
      SHELL32_NotifyLinkTrackingServiceOfMove_0(
        *(HANDLE *)(a1 + 104),
        *(PCWSTR *)(a1 + 184),
        *(HANDLE *)(a1 + 112),
        *(PCWSTR *)(a1 + 240));
  }
  result = sub_1804462AC(a1);
  if ( (int)result >= 0 )
  {
    if ( (a2 & 8) == 0 )
      result = sub_180446C60(a1);
    if ( (int)result >= 0 )
      return sub_180446CF8(a1, *(void **)(a1 + 112), v12, a5);
  }
  return result;
}
