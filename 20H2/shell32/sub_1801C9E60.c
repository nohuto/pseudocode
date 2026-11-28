/*
 * XREFs of sub_1801C9E60 @ 0x1801C9E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C9CE0 @ 0x1801C9CE0 (sub_1801C9CE0.c)
 *     sub_1801D148C @ 0x1801D148C (sub_1801D148C.c)
 */

__int64 __fastcall sub_1801C9E60(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v7; // esi
  __int64 *v8; // rax
  __int64 *v9; // rdi
  bool v10; // zf
  int v11; // eax
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF

  v7 = -2147024882;
  v8 = (__int64 *)sub_180040F50(0x18uLL);
  v9 = v8;
  if ( v8 )
    v8[1] = 0LL;
  else
    v9 = 0LL;
  if ( v9 )
  {
    sub_1800C09A0(*(IUnknown **)(a1 - 32), &phwnd);
    *(_QWORD *)(a1 + 664) = phwnd;
    *v9 = a1 - 40;
    _InterlockedIncrement((volatile signed __int32 *)(a1 - 40 + 128));
    v15 = 1;
    v14 = a2;
    sub_18001DEC0(v9 + 1);
    sub_180028A98(v9 + 1, (__int64)&stru_1805F6608, &v14, &v15);
    v10 = *(_DWORD *)(a1 + 640) == 2;
    *((_DWORD *)v9 + 4) = v10;
    if ( v10 )
    {
      *(_DWORD *)(a1 + 640) = 0;
      v11 = 0;
    }
    else
    {
      v11 = *(_DWORD *)(a1 + 640);
    }
    *a5 = v11;
    if ( SHCreateThread(sub_1801D93C0, v9, 0x28u, 0LL) )
      v7 = 0;
    else
      sub_1801D148C(v9);
  }
  sub_1801C9CE0(a1);
  return v7;
}
