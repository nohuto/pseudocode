/*
 * XREFs of sub_1400512F4 @ 0x1400512F4
 * Callers:
 *     sub_140051CE0 @ 0x140051CE0 (sub_140051CE0.c)
 * Callees:
 *     sub_140031D00 @ 0x140031D00 (sub_140031D00.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140050C74 @ 0x140050C74 (sub_140050C74.c)
 *     sub_140051BA4 @ 0x140051BA4 (sub_140051BA4.c)
 *     sub_140051BC0 @ 0x140051BC0 (sub_140051BC0.c)
 *     sub_140051BDC @ 0x140051BDC (sub_140051BDC.c)
 *     sub_140051F18 @ 0x140051F18 (sub_140051F18.c)
 *     sub_1400528E4 @ 0x1400528E4 (sub_1400528E4.c)
 */

void __fastcall sub_1400512F4(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        _WORD *a9,
        int a10,
        WCHAR *lpOutputString,
        int a12,
        _BYTE *a13,
        int a14,
        __int64 a15)
{
  unsigned int v17; // edi
  int v19; // ebp
  int v20; // eax
  _WORD *v21; // rax
  DWORD CurrentThreadId; // eax
  __int64 v23; // rax
  int v24; // eax

  v17 = a8;
  v19 = 0;
  *lpOutputString = 0;
  *a13 = 0;
  switch ( a7 )
  {
    case 0:
      v20 = sub_140051BA4(a8);
      goto LABEL_11;
    case 1:
      v20 = sub_140051BDC(a8);
      goto LABEL_11;
    case 2:
      if ( (a8 & 0x80000000) == 0 )
      {
        v17 = -2147024228;
        sub_140051F18(a1, a2, a3, a4, a5, a6, 2, -2147024228);
      }
      v20 = sub_140051BC0(v17);
      goto LABEL_11;
    case 3:
      v20 = sub_140031D00(a8);
LABEL_11:
      v19 = v20;
      break;
  }
  *(_DWORD *)a15 = a7;
  *(_DWORD *)(a15 + 4) = v17;
  *(_DWORD *)(a15 + 8) = _InterlockedIncrement(&dword_1400AA43C);
  v21 = a9;
  if ( !a9 || !*a9 )
    v21 = 0LL;
  *(_QWORD *)(a15 + 16) = v21;
  CurrentThreadId = GetCurrentThreadId();
  *(_QWORD *)(a15 + 48) = a3;
  *(_DWORD *)(a15 + 24) = CurrentThreadId;
  *(_QWORD *)(a15 + 32) = a5;
  *(_QWORD *)(a15 + 128) = a6;
  *(_QWORD *)(a15 + 136) = a1;
  *(_DWORD *)(a15 + 56) = a2;
  *(_DWORD *)(a15 + 60) = v19;
  *(_QWORD *)(a15 + 40) = a4;
  *(_QWORD *)(a15 + 64) = 0LL;
  memset((void *)(a15 + 72), 0, 0x30uLL);
  if ( qword_1400AB0D0 )
    v23 = qword_1400AB0D0();
  else
    v23 = 0LL;
  *(_QWORD *)(a15 + 120) = v23;
  if ( qword_1400AA0C0 )
    qword_1400AA0C0(a15, a13, 1024LL);
  if ( qword_1400AB230 )
    qword_1400AB230(a15);
  if ( qword_1400AB240 )
    qword_1400AB240(a15);
  if ( *(int *)(a15 + 4) >= 0 )
  {
    if ( a7 != 3 )
      sub_1400528E4();
    *(_DWORD *)(a15 + 4) = -2147418113;
  }
  if ( byte_1400AB210 )
    goto LABEL_37;
  if ( qword_1400AB208 )
  {
    v24 = (unsigned __int8)qword_1400AB208();
  }
  else
  {
    if ( IsDebuggerPresent() )
      goto LABEL_37;
    v24 = 0;
  }
  if ( !v24 )
  {
    if ( qword_1400AB218 && !byte_1400AB221 )
      qword_1400AB218(a15, 0LL, 0LL);
    goto LABEL_43;
  }
LABEL_37:
  if ( qword_1400AB218 && !byte_1400AB221 )
    qword_1400AB218(a15, lpOutputString, 2048LL);
  if ( !*lpOutputString )
    sub_140050C74(lpOutputString, 2048LL, a15);
  OutputDebugStringW(lpOutputString);
LABEL_43:
  if ( byte_1400AB220 )
  {
    if ( qword_1400AB0C0 )
      qword_1400AB0C0();
  }
}
