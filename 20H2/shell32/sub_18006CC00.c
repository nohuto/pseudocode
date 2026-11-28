/*
 * XREFs of sub_18006CC00 @ 0x18006CC00
 * Callers:
 *     sub_18006CB24 @ 0x18006CB24 (sub_18006CB24.c)
 * Callees:
 *     sub_18006CAD4 @ 0x18006CAD4 (sub_18006CAD4.c)
 *     sub_18006CDE8 @ 0x18006CDE8 (sub_18006CDE8.c)
 *     sub_1800DA1B0 @ 0x1800DA1B0 (sub_1800DA1B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9FE4 @ 0x1801B9FE4 (sub_1801B9FE4.c)
 *     sub_1801BAA9C @ 0x1801BAA9C (sub_1801BAA9C.c)
 *     sub_1801BAABC @ 0x1801BAABC (sub_1801BAABC.c)
 *     sub_1801BBB74 @ 0x1801BBB74 (sub_1801BBB74.c)
 */

void __fastcall sub_18006CC00(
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
        LPCWSTR lpOutputString,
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
  __int64 (*v23)(void); // rax
  __int64 v24; // rax
  int v25; // eax

  v17 = a8;
  v19 = 0;
  *lpOutputString = 0;
  *a13 = 0;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v20 = sub_18006CDE8(a8);
        break;
      case 2:
        if ( (a8 & 0x80000000) == 0 )
        {
          v17 = -2147024228;
          sub_18006CAD4(a1, a2, a3, a4, a5, a6, 2, -2147024228);
        }
        v20 = sub_1801BAABC(v17);
        break;
      case 3:
        v20 = sub_1800DA1B0(a8);
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
    v20 = sub_1801BAA9C(a8);
  }
  v19 = v20;
LABEL_5:
  *(_DWORD *)a15 = a7;
  *(_DWORD *)(a15 + 4) = v17;
  *(_DWORD *)(a15 + 8) = _InterlockedIncrement(&dword_1806D78A4);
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
  v23 = (__int64 (*)(void))qword_1806D9EC0;
  *(_DWORD *)(a15 + 56) = a2;
  *(_DWORD *)(a15 + 60) = v19;
  *(_QWORD *)(a15 + 40) = a4;
  *(_QWORD *)(a15 + 64) = 0LL;
  *(_OWORD *)(a15 + 72) = 0LL;
  *(_OWORD *)(a15 + 88) = 0LL;
  *(_OWORD *)(a15 + 104) = 0LL;
  if ( v23 )
    v24 = v23();
  else
    v24 = 0LL;
  *(_QWORD *)(a15 + 120) = v24;
  if ( qword_1806D6830 )
    qword_1806D6830(a15, a13, 1024LL);
  if ( qword_1806DA700 )
    qword_1806DA700(a15);
  if ( qword_1806DA710 )
    qword_1806DA710(a15);
  if ( *(int *)(a15 + 4) >= 0 )
  {
    if ( a7 != 3 )
      sub_1801BBB74();
    *(_DWORD *)(a15 + 4) = -2147418113;
  }
  if ( byte_1806DA6D0 )
    goto LABEL_40;
  if ( qword_1806DA6C8 )
  {
    v25 = (unsigned __int8)qword_1806DA6C8();
  }
  else
  {
    if ( IsDebuggerPresent() )
      goto LABEL_40;
    v25 = 0;
  }
  if ( !v25 )
  {
    if ( qword_1806DA6D8 && !byte_1806DA6F0 )
      qword_1806DA6D8(a15, 0LL, 0LL);
    goto LABEL_22;
  }
LABEL_40:
  if ( qword_1806DA6D8 && !byte_1806DA6F0 )
    qword_1806DA6D8(a15, lpOutputString, 2048LL);
  if ( !*lpOutputString )
    sub_1801B9FE4(lpOutputString, 2048LL, a15);
  OutputDebugStringW(lpOutputString);
LABEL_22:
  if ( byte_1806DA6E0 )
  {
    if ( qword_1806D9EB0 )
      qword_1806D9EB0();
  }
}
