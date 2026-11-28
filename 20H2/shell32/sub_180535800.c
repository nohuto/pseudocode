/*
 * XREFs of sub_180535800 @ 0x180535800
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053562C @ 0x18053562C (sub_18053562C.c)
 *     sub_180535F6C @ 0x180535F6C (sub_180535F6C.c)
 *     sub_180536C6C @ 0x180536C6C (sub_180536C6C.c)
 */

__int64 __fastcall sub_180535800(__int64 a1, _QWORD *a2, unsigned int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 v12; // rax
  unsigned int v13; // ecx
  int v14; // edx
  HWND v15; // rcx
  __int64 v16; // r8

  if ( a2 )
  {
    v10 = 0x11D01A3AEB0FE175LL - *a2;
    if ( *a2 == 0x11D01A3AEB0FE175LL )
      v10 = 0xAC900AC9A000B389uLL - a2[1];
    if ( !v10 )
    {
      if ( !a3 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 136) + 72LL))(a1 + 136, 1LL);
        return 0LL;
      }
      return 2147746048LL;
    }
    v12 = 0x11D0959E5C9F0A12LL - *a2;
    if ( *a2 == 0x11D0959E5C9F0A12LL )
      v12 = 0x362608C9A000A4A3LL - a2[1];
    if ( !v12 )
    {
      switch ( a3 )
      {
        case 1u:
          *(_WORD *)a6 = 3;
          *(_DWORD *)(a6 + 8) = *(_DWORD *)(a1 + 200);
          return 0LL;
        case 2u:
          if ( (*(_BYTE *)(a1 + 232) & 1) != 0 )
          {
            if ( (*(_BYTE *)(a1 + 252) & 1) != 0 )
              v16 = a1 + 236;
            else
              v16 = 0LL;
            sub_180536C6C(a1, a1 + 168, v16, 0LL);
          }
          return 0LL;
        case 3u:
          v13 = *(_DWORD *)(a1 + 252);
          if ( ((v13 >> 1) & 1) != a4 && (v13 & 4) == 0 )
          {
            v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(2 * a4)) & 2;
            v15 = *(HWND *)(a1 + 48);
            *(_DWORD *)(a1 + 252) = v14;
            sub_180535F6C(v15);
          }
          return 0LL;
        case 4u:
          *(_DWORD *)(a1 + 252) &= ~4u;
          *(_DWORD *)(a1 + 252) |= a4 != 0 ? 4 : 0;
          sub_18053562C(a1);
          break;
        case 5u:
          *(_DWORD *)(a1 + 256) = a4 != 0;
          SetWindowPos(*(HWND *)(a1 + 48), 0LL, 0, 0, 0, 0, 0x36u);
          break;
        default:
          return 2147746048LL;
      }
    }
  }
  return MayExecForward(*(_QWORD *)(a1 + 72), 1LL, a2, a3, a4, a5, a6);
}
