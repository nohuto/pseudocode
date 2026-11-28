/*
 * XREFs of sub_18034E214 @ 0x18034E214
 * Callers:
 *     sub_180348B60 @ 0x180348B60 (sub_180348B60.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034E214(__int64 a1, __int64 a2)
{
  int ObjectProperties; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  GUID *v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r9
  LPVOID *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  unsigned int v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  __int64 v23; // [rsp+80h] [rbp-80h]
  OLECHAR sz[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF

  v18 = 0LL;
  ObjectProperties = QuerySourceCreateFromKey(
                       -2147483647LL,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
                       0LL,
                       &unk_1805F3FA8,
                       &v18);
  if ( ObjectProperties < 0 )
    goto LABEL_29;
  rguid = stru_180602260;
  v20 = xmmword_18062FD80;
  v21 = 1;
  v22 = 1;
  v23 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a2, 0LL);
  if ( ObjectProperties >= 0 )
  {
    v5 = v16;
    if ( v17 != 1 || *(_DWORD *)(v16 + 16) != 1 )
      goto LABEL_12;
    v6 = *(_QWORD *)v16 - 0x463FE69126514759LL;
    if ( *(_QWORD *)v16 == 0x463FE69126514759LL )
      v6 = *(_QWORD *)(v16 + 8) + 0x25E3B7FDC9716775LL;
    if ( !v6 && *(_DWORD *)(v16 + 32) == 13 && *(_DWORD *)(v16 + 36) && (v7 = *(GUID **)(v16 + 40)) != 0LL )
      rguid = *v7;
    else
LABEL_12:
      ObjectProperties = -2147418113;
    if ( ObjectProperties < 0 )
      goto LABEL_25;
    StringFromGUID2(&rguid, sz, 39);
    ObjectProperties = (*(__int64 (__fastcall **)(__int64, OLECHAR *, const WCHAR *, __int64))(*(_QWORD *)v18 + 32LL))(
                         v18,
                         sz,
                         L"CustomEvent",
                         a1 + 40);
    if ( ObjectProperties >= 0 )
    {
      v9 = -1LL;
      v10 = -1LL;
      do
        ++v10;
      while ( sz[v10] );
      ObjectProperties = sub_180062A10((__int64)sz, v8, sz, v10, (__int64)&v20, (char **)(a1 + 16));
      if ( ObjectProperties >= 0 )
      {
        v11 = (LPVOID *)(a1 + 24);
        if ( (*(int (__fastcall **)(__int64, OLECHAR *, const WCHAR *, __int64))(*(_QWORD *)v18 + 32LL))(
               v18,
               sz,
               L"Label",
               a1 + 24) >= 0
          && SHLoadIndirectString((PCWSTR)*v11, pszOutBuf, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*v11);
          do
            ++v9;
          while ( pszOutBuf[v9] );
          sub_180062A10(v13, v12, pszOutBuf, v9, v15, (char **)(a1 + 24));
        }
        (*(void (__fastcall **)(__int64, OLECHAR *, const WCHAR *, __int64))(*(_QWORD *)v18 + 32LL))(
          v18,
          sz,
          L"Icon",
          a1 + 32);
      }
    }
  }
  v5 = v16;
LABEL_25:
  if ( v5 )
    DevFreeObjectProperties(v17);
  if ( ObjectProperties >= 0 )
    *(_DWORD *)(a1 + 568) = 1;
LABEL_29:
  sub_1800E2310(&v18);
  return (unsigned int)ObjectProperties;
}
