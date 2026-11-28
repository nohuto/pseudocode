/*
 * XREFs of sub_1803490C0 @ 0x1803490C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034BDDC @ 0x18034BDDC (sub_18034BDDC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803490C0(__int64 a1, const WCHAR *a2)
{
  _QWORD *v3; // r15
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r9
  int v6; // ebx
  _QWORD *v7; // r14
  signed int LastError; // eax
  int v9; // eax
  _QWORD *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  __int128 *v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+6Ch] [rbp-94h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = (_QWORD *)(a1 + 16);
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = sub_180062A10(a1, (__int64)a2, a2, v5, v14, (char **)(a1 + 16));
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v6 = QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           &unk_1805F3FA8,
           &v17);
    if ( v6 < 0 )
      goto LABEL_25;
    v7 = (_QWORD *)(a1 + 584);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, __int64))(*(_QWORD *)v17 + 32LL))(
           v17,
           *v3,
           L"ContainerID",
           a1 + 584);
    if ( v6 < 0 )
      goto LABEL_25;
    v19 = xmmword_18062FCD8;
    v20 = 2;
    v21 = 0;
    v22 = 0LL;
    v15 = &v19;
    if ( (int)DevGetObjectProperties(2LL, *v7, 0LL) >= 0 )
    {
      DevFreeObjectProperties((unsigned int)v18);
    }
    else
    {
      v6 = sub_180056860(
             (char *)SubKey,
             260LL,
             (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
             *v3,
             &v19,
             &v18,
             &v16);
      if ( v6 < 0 )
      {
LABEL_25:
        sub_1800E2310(&v17);
        return (unsigned int)v6;
      }
      if ( !RegDeleteTreeW(HKEY_CURRENT_USER, SubKey) )
      {
        v6 = -2147023728;
        goto LABEL_25;
      }
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v6 >= 0 )
    {
      v9 = sub_18034BDDC(a1, *v7, &v16, &v18);
      v10 = (_QWORD *)(a1 + 24);
      if ( v9 < 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, _QWORD *))(*(_QWORD *)v17 + 32LL))(
               v17,
               *v3,
               L"Label",
               v10) >= 0
          && SHLoadIndirectString(*(PCWSTR *)(a1 + 24), SubKey, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a1 + 24));
          do
            ++v4;
          while ( SubKey[v4] );
          sub_180062A10(v12, v11, SubKey, v4, (__int64)v15, (char **)(a1 + 24));
        }
        if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, __int64))(*(_QWORD *)v17 + 32LL))(
               v17,
               *v3,
               L"Icon",
               a1 + 32) < 0 )
          (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64))(*(_QWORD *)v17 + 32LL))(
            v17,
            *v3,
            L"Icons",
            a1 + 32);
      }
      else
      {
        *v10 = v16;
        *(_QWORD *)(a1 + 32) = v18;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, __int64))(*(_QWORD *)v17 + 32LL))(
             v17,
             *v3,
             L"CustomEvent",
             a1 + 40) >= 0 )
        *(_DWORD *)(a1 + 568) = 1;
    }
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
