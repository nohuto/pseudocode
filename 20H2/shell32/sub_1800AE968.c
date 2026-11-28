/*
 * XREFs of sub_1800AE968 @ 0x1800AE968
 * Callers:
 *     sub_1800AE900 @ 0x1800AE900 (sub_1800AE900.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CFA60 @ 0x1803CFA60 (sub_1803CFA60.c)
 */

__int64 __fastcall sub_1800AE968(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  unsigned int v7; // edi
  int i; // esi
  int *v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  HWND v14; // rcx
  _DWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  _BYTE v18[20]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v19; // [rsp+34h] [rbp-64h]
  __int128 v20; // [rsp+44h] [rbp-54h]

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1803CFA60(a1, &unk_180621880, a2);
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( !*(_DWORD *)(a1 + 92) )
  {
    v14 = *(HWND *)(a1 + 72);
    *(_DWORD *)(a1 + 88) = 1;
    SetTimer(v14, 2uLL, 0x3E8u, 0LL);
    *(_DWORD *)(a1 + 92) = 1;
  }
  if ( *(_QWORD *)(a1 + 120) || (v15 = sub_180069C30(52, 10), (*(_QWORD *)(a1 + 120) = v15) != 0LL) )
  {
    v7 = 0;
    for ( i = 0; ; ++i )
    {
      v9 = *(int **)(a1 + 120);
      if ( v9 )
      {
        v10 = *v9;
      }
      else
      {
        v10 = 0;
        v9 = 0LL;
      }
      if ( i >= v10 )
        break;
      v16 = sub_1800A0920((__int64)v9, i);
      v17 = *a2 - *(_QWORD *)v16;
      if ( *a2 == *(_QWORD *)v16 )
        v17 = a2[1] - *(_QWORD *)(v16 + 8);
      if ( !v17 && v7 <= *(_DWORD *)(v16 + 16) )
        v7 = *(_DWORD *)(v16 + 16);
    }
    *(_OWORD *)&v18[4] = 0LL;
    v19 = 0LL;
    *(_QWORD *)((char *)&v19 + 4) = 1000LL;
    v20 = 0LL;
    *(_OWORD *)v18 = *(_OWORD *)a2;
    HIDWORD(v20) = GetTickCount();
    if ( a3 )
    {
      *(_DWORD *)&v18[16] = v7 + 1;
      *a3 = v7 + 1;
    }
    v11 = sub_1800A25B0(*(_QWORD *)(a1 + 120), 0x7FFFFFFF, v18);
    v12 = -2147024882;
    if ( v11 != -1 )
      v12 = 0;
  }
  else
  {
    v12 = -2147467259;
  }
  LeaveCriticalSection(v6);
  return v12;
}
