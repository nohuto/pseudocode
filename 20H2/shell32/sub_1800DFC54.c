/*
 * XREFs of sub_1800DFC54 @ 0x1800DFC54
 * Callers:
 *     sub_1800DFB78 @ 0x1800DFB78 (sub_1800DFB78.c)
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043B234 @ 0x18043B234 (sub_18043B234.c)
 */

void __fastcall sub_1800DFC54(__int64 a1)
{
  LPWSTR FileNameW; // rax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  int *v7; // rcx
  int v8; // esi
  int v9; // edi
  __int64 v10; // rax
  ULONG_PTR Cookie; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( *(_QWORD *)(a1 + 552) )
    {
      v7 = *(int **)(a1 + 560);
      if ( v7 )
      {
        v8 = *v7;
        v9 = 0;
        if ( *v7 > 0 )
        {
          do
          {
            v10 = sub_1800A0920(*(_QWORD *)(a1 + 560), v9);
            sub_18043B234(a1, v10);
            ++v9;
          }
          while ( v9 < v8 );
          v7 = *(int **)(a1 + 560);
        }
        sub_180069900((__int64)v7);
        sub_180069B90(*(LPVOID **)(a1 + 560));
        *(_QWORD *)(a1 + 560) = 0LL;
      }
      sub_1800DF218(a1, 0LL, 7u, 0LL, 0LL);
      *(_QWORD *)(a1 + 552) = 0LL;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 32));
    LODWORD(Cookie) = 0;
    if ( !FileNameW
      || !*FileNameW
      || (sub_1800CAB4C(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\DoNotUnload",
            FileNameW,
            0,
            &Cookie),
          !(_DWORD)Cookie) )
    {
      v3 = *(void **)(a1 + 568);
      Cookie = 0LL;
      ActivateActCtx(v3, &Cookie);
      FreeLibrary(*(HMODULE *)(a1 + 8));
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = -1;
  v4 = *(void **)(a1 + 576);
  if ( v4 )
  {
    if ( v4 != *(void **)(a1 + 568) )
      ReleaseActCtx(v4);
    *(_QWORD *)(a1 + 576) = 0LL;
  }
  v5 = *(void **)(a1 + 568);
  if ( v5 )
  {
    ReleaseActCtx(v5);
    *(_QWORD *)(a1 + 568) = 0LL;
  }
  v6 = *(void **)(a1 + 24);
  if ( v6 )
  {
    CloseHandle(v6);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
