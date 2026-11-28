/*
 * XREFs of sub_1800ECE1C @ 0x1800ECE1C
 * Callers:
 *     sub_1800ECE00 @ 0x1800ECE00 (sub_1800ECE00.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1800E9FE4 @ 0x1800E9FE4 (sub_1800E9FE4.c)
 *     sub_1800EA084 @ 0x1800EA084 (sub_1800EA084.c)
 *     sub_1800EBC70 @ 0x1800EBC70 (sub_1800EBC70.c)
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 *     sub_1800ED258 @ 0x1800ED258 (sub_1800ED258.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800EDC3C @ 0x1800EDC3C (sub_1800EDC3C.c)
 *     sub_1800EDD64 @ 0x1800EDD64 (sub_1800EDD64.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     sub_1800EE630 @ 0x1800EE630 (sub_1800EE630.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AE970 @ 0x1803AE970 (sub_1803AE970.c)
 */

__int64 __fastcall sub_1800ECE1C(LPVOID a1, unsigned int a2, void *a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, __int64); // rbx
  WPARAM v6; // rsi
  UINT_PTR v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, WPARAM, __int64); // rax
  __int64 v10; // rdi
  HWND v12; // rcx
  int v13; // r14d
  __int64 v14; // rbx
  HWND v15; // rcx
  HWND v16; // rcx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64, __int64); // rsi
  __int64 v18; // rcx
  HWND v19; // rcx
  HWND v20; // rcx

  v4 = 0LL;
  v6 = (WPARAM)a3;
  v8 = (UINT_PTR)a1;
  if ( a2 <= 0x100 )
  {
    if ( a2 != 256 )
    {
      switch ( a2 )
      {
        case 2u:
          v14 = *((_QWORD *)a1 + 141);
          sub_1800EA084((__int64)a1);
          return (__int64)sub_1800C5678(v14, 2u, v6, a4);
        case 3u:
          v15 = (HWND)*((_QWORD *)a1 + 160);
          if ( v15 && IsWindowVisible(v15) )
            sub_1800EDD64(v8);
          goto LABEL_11;
        case 7u:
LABEL_11:
          v9 = qword_1806D5A30;
          v10 = *(_QWORD *)(v8 + 1128);
          if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
          {
            sub_18008B168((FARPROC *)&qword_1806D5A30, (const CHAR *)0x19D);
            v9 = qword_1806D5A30;
          }
          if ( v9 )
            return v9(v10, a2, v6, a4);
          return (__int64)v4;
        case 8u:
          if ( *((void **)a1 + 141) == a3 || !*((_QWORD *)a1 + 160) || GetFocus() == *((HWND *)a1 + 160) )
            goto LABEL_11;
          a1 = (LPVOID)v8;
          break;
        case 0xCu:
          if ( (*((_BYTE *)a1 + 1324) & 2) != 0 )
            goto LABEL_11;
          break;
        case 0x30u:
          *((_QWORD *)a1 + 143) = a3;
          if ( *((_QWORD *)a1 + 160) )
          {
            sub_1800E9FE4((__int64)a1);
            sub_1800EE0A4(v8);
            DestroyWindow(*(HWND *)(v8 + 1280));
            *(_QWORD *)(v8 + 1280) = 0LL;
            sub_1800EBC70((LPVOID)v8);
          }
          goto LABEL_11;
        case 0x87u:
          v12 = (HWND)*((_QWORD *)a1 + 160);
          if ( !v12 || (v13 = 1, !IsWindowVisible(v12)) )
            v13 = 0;
          if ( v6 == 9 )
          {
            if ( (*(_BYTE *)(v8 + 1256) & 0x10) == 0 || GetKeyState(17) < 0 || !v13 )
              goto LABEL_11;
            return 2LL;
          }
          else
          {
            if ( v6 != 27 || !v13 )
              goto LABEL_11;
            return 4LL;
          }
        default:
          goto LABEL_10;
      }
LABEL_45:
      sub_1800EE0A4(a1);
      goto LABEL_11;
    }
    if ( a3 == (void *)9 )
    {
      v16 = (HWND)*((_QWORD *)a1 + 160);
      if ( !v16 || !IsWindowVisible(v16) || GetKeyState(17) < 0 )
        return 0LL;
      v6 = 38LL;
      if ( GetKeyState(16) >= 0 )
        v6 = 40LL;
    }
    if ( (unsigned int)sub_1800ED0E8(v8, v6) )
    {
      if ( v6 != 46 )
        goto LABEL_11;
      v4 = sub_1800C5678(*(_QWORD *)(v8 + 1128), 0x100u, 46LL, a4);
      sub_1800ED350(v8, 0LL);
      return (__int64)v4;
    }
    return 0LL;
  }
  switch ( a2 )
  {
    case 0x102u:
      return sub_1800ED258(a1, a3, a4);
    case 0x113u:
      if ( a3 == a1 )
      {
        v20 = (HWND)*((_QWORD *)a1 + 160);
        if ( v20 && !IsWindowVisible(v20) )
          sub_1800EDC3C(v8);
        KillTimer(*(HWND *)(v8 + 1128), v8);
      }
      goto LABEL_11;
    case 0x203u:
      if ( (*((_BYTE *)a1 + 1252) & 1) == 0 )
        goto LABEL_11;
      SendMessageW(*((HWND *)a1 + 141), 0xD0u, 0LL, *((_QWORD *)a1 + 158));
      v4 = sub_1800C5678(*(_QWORD *)(v8 + 1128), 0x203u, v6, a4);
      SendMessageW(*(HWND *)(v8 + 1128), 0xD0u, 0LL, (LPARAM)sub_1803ADA30);
      return (__int64)v4;
    case 0x20Au:
      v19 = (HWND)*((_QWORD *)a1 + 160);
      if ( !v19 || !IsWindowVisible(v19) )
        goto LABEL_11;
      SendMessageW(*(HWND *)(v8 + 1288), 0x20Au, v6, a4);
      return 0LL;
    case 0x282u:
      if ( (_DWORD)a3 != 5 )
      {
        if ( (_DWORD)a3 == 4 )
          *((_DWORD *)a1 + 313) &= ~0x40u;
        goto LABEL_11;
      }
      *((_DWORD *)a1 + 313) |= 0x40u;
      goto LABEL_45;
  }
  if ( a2 != 768 && (a2 <= 0x301 || a2 > 0x303) )
  {
LABEL_10:
    if ( a2 != *((_DWORD *)a1 + 336) )
      goto LABEL_11;
    sub_1800EE630(a1, a3, a4);
    return 0LL;
  }
  v17 = sub_1800C5678(*((_QWORD *)a1 + 141), a2, (__int64)a3, a4);
  if ( a2 == 770 )
    sub_1803AE970(v8);
  v18 = *(_QWORD *)(v8 + 72);
  if ( v18 && !*(_DWORD *)(v18 + 24) )
    sub_1800ED350(v8, 1LL);
  return (__int64)v17;
}
