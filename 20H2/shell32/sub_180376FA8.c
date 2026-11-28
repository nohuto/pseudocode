/*
 * XREFs of sub_180376FA8 @ 0x180376FA8
 * Callers:
 *     sub_180386C10 @ 0x180386C10 (sub_180386C10.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022DACC @ 0x18022DACC (sub_18022DACC.c)
 *     sub_1802763AC @ 0x1802763AC (sub_1802763AC.c)
 *     sub_180276DAC @ 0x180276DAC (sub_180276DAC.c)
 *     sub_1803870E8 @ 0x1803870E8 (sub_1803870E8.c)
 *     sub_18048C5A8 @ 0x18048C5A8 (sub_18048C5A8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180376FA8(__int64 a1)
{
  HWND v2; // rcx
  unsigned int i; // edi
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // eax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  if ( *(_DWORD *)(a1 + 8) )
  {
    v2 = *(HWND *)a1;
    if ( v2 )
      SetTimer(v2, 1uLL, 0xFAu, 0LL);
  }
  pv = 0LL;
  for ( i = 0; ; ++i )
  {
    sub_180058D2C(&pv, 0LL);
    v4 = (unsigned int)sub_1803870E8(*(_QWORD *)(a1 + 640), i, &pv, a1 + 48, 0) == 0;
    v5 = *(_DWORD *)(a1 + 8);
    if ( v4 )
      break;
    if ( !v5 )
      goto LABEL_20;
    if ( (*(_BYTE *)(a1 + 48) & 0x10) != 0 )
    {
      sub_18048C5A8(a1, pv);
      if ( *(_DWORD *)(a1 + 656) )
        ++*(_DWORD *)(a1 + 36);
    }
    else
    {
      v6 = sub_180276DAC((LPCWSTR)pv);
      v7 = v6;
      if ( !sub_1802763AC((const WCHAR *)pv, v6, &v8) )
      {
        if ( *(_DWORD *)(a1 + 660) && (*(_DWORD *)(a1 + 48) & 0xA00) != 0 )
        {
          LODWORD(v8) = sub_18022DACC((LPCWSTR)pv, (_DWORD *)&v8 + 1);
        }
        else
        {
          LODWORD(v8) = *(_DWORD *)(a1 + 80);
          HIDWORD(v8) = *(_DWORD *)(a1 + 76);
          v8 = v7 + v8 - 1 - (v7 + v8 - 1) % v7;
        }
      }
      LODWORD(v9) = *(_DWORD *)(a1 + 80);
      HIDWORD(v9) = *(_DWORD *)(a1 + 76);
      *(_QWORD *)(a1 + 16) += v9;
      *(_QWORD *)(a1 + 24) += v8;
      ++*(_DWORD *)(a1 + 32);
    }
    *(_QWORD *)(a1 + 664) = *(_QWORD *)(a1 + 24);
  }
  if ( v5 && *(_QWORD *)a1 )
  {
    KillTimer(*(HWND *)a1, 1uLL);
    PostMessageW(*(HWND *)a1, 0x113u, 1uLL, 0LL);
  }
LABEL_20:
  *(_DWORD *)(a1 + 652) = 0;
  if ( pv )
    CoTaskMemFree(pv);
}
