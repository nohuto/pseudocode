/*
 * XREFs of sub_18026D434 @ 0x18026D434
 * Callers:
 *     SHELL32_907 @ 0x18026DE70 (SHELL32_907.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_18026D434(__int64 a1, int a2, __int64 a3, _WORD *a4, _DWORD *a5, _QWORD *a6)
{
  _QWORD *v7; // rbx
  _RTL_CRITICAL_SECTION *v10; // rax
  int v11; // esi
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  unsigned __int16 *v14; // rbx
  _RTL_CRITICAL_SECTION *v15; // rax

  v7 = qword_1806D71A8;
  *a4 = 0;
  *a6 = 0LL;
  *a5 = 0;
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v10);
  v11 = -2147467259;
  v12 = (unsigned __int16 *)sub_1800A0920(v7[5], a2);
  v14 = v12;
  if ( v12 )
  {
    v13 = (*v12 & 3u) - 1;
    if ( (*v12 & 3) == 1 )
    {
      v11 = sub_180055790(a4, a3, *((_QWORD *)v12 + 1));
      if ( v11 >= 0 )
        *a5 = *((_DWORD *)v14 + 4);
    }
    else if ( (*v12 & 3) == 2 )
    {
      v11 = sub_1800D0680(*((char **)v12 + 1), a6);
    }
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v15);
  return (unsigned int)v11;
}
