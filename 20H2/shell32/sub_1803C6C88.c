/*
 * XREFs of sub_1803C6C88 @ 0x1803C6C88
 * Callers:
 *     sub_1803C7808 @ 0x1803C7808 (sub_1803C7808.c)
 * Callees:
 *     sub_18001B05C @ 0x18001B05C (sub_18001B05C.c)
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803C6C88(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  int v8; // ebp
  __int64 v9; // rbx
  PCWSTR *v10; // rsi
  const WCHAR *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  int v14; // esi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int CachedImageIndexW; // esi
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rsi
  LPWSTR v22; // rcx
  __int64 v24; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h]
  LPWSTR pszIconFile; // [rsp+40h] [rbp-48h] BYREF

  v25 = a1;
  *a5 = 0LL;
  v8 = sub_1800A6D5C(a1, 64, 0x50uLL, &v24);
  if ( v8 >= 0 )
  {
    v9 = v24;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, v24 + 72);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v9 + 56);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, a3, v9 + 48);
    v10 = (PCWSTR *)(v9 + 40);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a3, v9 + 40) >= 0 )
    {
      *(_DWORD *)v9 = -1441927155;
      if ( StrChrW_0(*v10, 0x26u) )
      {
        v11 = *v10;
      }
      else
      {
        v11 = (const WCHAR *)(v9 + 32);
        *(_WORD *)(v9 + 32) = 38;
      }
      *(_QWORD *)(v9 + 8) = v11;
      *(_DWORD *)(v9 + 4) = lstrlenW(v11);
    }
    if ( a4 == 1 )
      goto LABEL_11;
    v12 = *(_QWORD *)(v9 + 56) - 0x4D445D9D88959F81LL;
    if ( *(_QWORD *)(v9 + 56) == 0x4D445D9D88959F81LL )
      v12 = *(_QWORD *)(v9 + 64) + 0x9C6844108803E76LL;
    if ( !v12 )
    {
LABEL_11:
      pszIconFile = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)a2 + 32LL))(a2, a3, &pszIconFile);
      v14 = *(_DWORD *)(v9 + 72) & 0x10;
      if ( v13 )
      {
        if ( v14 )
        {
          v21 = v25;
          if ( *(_QWORD *)(v25 + 128) || (int)sub_18001B05C((_QWORD *)(v25 + 128)) >= 0 )
            *(_QWORD *)(v9 + 24) = *(_QWORD *)(v21 + 128);
        }
      }
      else
      {
        v15 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v15, v14 != 0 ? 512 : 1024);
        if ( CachedImageIndexW != -1 )
        {
          LODWORD(v24) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v17, v16) + 56);
          HIDWORD(v24) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v24, v19) + 60);
          sub_18001B0F8(0LL, CachedImageIndexW, v20, (unsigned int *)&v24, (_QWORD *)(v9 + 24));
        }
      }
      v22 = pszIconFile;
      pszIconFile = 0LL;
      CoTaskMemFree(v22);
    }
    *(_QWORD *)(v9 + 16) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *a5 = v9;
  }
  return (unsigned int)v8;
}
