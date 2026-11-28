/*
 * XREFs of sub_180509270 @ 0x180509270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180508FEC @ 0x180508FEC (sub_180508FEC.c)
 */

__int64 __fastcall sub_180509270(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        IUnknown *a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v9; // rdx
  int v10; // ecx
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v9 = (_QWORD *)(a1 + 24);
  v10 = *(_DWORD *)(a1 + 20);
  v12 = xmmword_18060E2E8;
  return sub_180508FEC(v10, v9, a2, a4, a6, &v12, a7, a8);
}
