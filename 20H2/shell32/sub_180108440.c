/*
 * XREFs of sub_180108440 @ 0x180108440
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 *     sub_1801EDE30 @ 0x1801EDE30 (sub_1801EDE30.c)
 *     sub_1801EE3B0 @ 0x1801EE3B0 (sub_1801EE3B0.c)
 * Callees:
 *     sub_18008D4D0 @ 0x18008D4D0 (sub_18008D4D0.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E95D0 @ 0x1801E95D0 (sub_1801E95D0.c)
 *     sub_1801F90C8 @ 0x1801F90C8 (sub_1801F90C8.c)
 *     sub_18021A984 @ 0x18021A984 (sub_18021A984.c)
 *     sub_180511050 @ 0x180511050 (sub_180511050.c)
 *     sub_1805111F0 @ 0x1805111F0 (sub_1805111F0.c)
 */

_UNKNOWN **__fastcall sub_180108440(__int64 a1, int a2)
{
  _UNKNOWN **result; // rax
  const WCHAR *v4; // rdx
  const WCHAR *v5; // r8
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  IUnknown *v9; // rcx
  int v10; // eax
  INT v11; // ecx
  INT v12[4]; // [rsp+28h] [rbp-39h] BYREF
  _DWORD v13[28]; // [rsp+38h] [rbp-29h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF

  result = &retaddr;
  if ( !*(_QWORD *)(a1 + 896) && (!*(_DWORD *)(a1 + 872) || a2) )
  {
    KillTimer(*(HWND *)(a1 + 632), 5uLL);
    v4 = &pszStart;
    v5 = &pszStart;
    if ( *(_QWORD *)(a1 + 1088) )
      v5 = *(const WCHAR **)(a1 + 1088);
    if ( *(_QWORD *)(a1 + 1080) )
      v4 = *(const WCHAR **)(a1 + 1080);
    result = (_UNKNOWN **)sub_180108508(a1, v4, v5, 0LL);
    if ( *(_DWORD *)(a1 + 880) )
    {
      if ( !*(_DWORD *)(a1 + 872) )
      {
        memset(v13, 0, sizeof(v13));
        v6 = sub_180511050(*(_QWORD *)(a1 + 728), *(_QWORD *)(a1 + 144));
        v7 = *(_QWORD *)(a1 + 1104);
        v13[2] = v6;
        v13[10] = *(_DWORD *)(a1 + 448);
        v13[0] = 1;
        v13[6] = 0;
        v13[4] = 1;
        v13[8] = 1;
        v13[14] = sub_1805111F0(v7);
        v13[12] = 1;
        v8 = sub_1801E95D0(2LL);
        v9 = *(IUnknown **)(a1 + 144);
        v13[18] = v8;
        v13[16] = 1;
        v10 = sub_18008D4D0(v9, v12);
        v11 = v12[0];
        v13[20] = 1;
        if ( v10 < 0 )
          v11 = 0;
        v13[22] = v11;
        v13[26] = sub_18021A984(*(_QWORD *)(a1 + 552));
        v13[24] = 1;
        WinSqmAddToStream(0LL, 3387LL, 7LL, v13);
      }
      result = (_UNKNOWN **)sub_1801F90C8((IUnknown *)a1);
      *(_DWORD *)(a1 + 880) = 0;
      *(_DWORD *)(a1 + 864) = 0;
      *(_DWORD *)(a1 + 1100) = 0;
    }
  }
  return result;
}
