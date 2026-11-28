/*
 * XREFs of sub_180043038 @ 0x180043038
 * Callers:
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_18007D25C @ 0x18007D25C (sub_18007D25C.c)
 *     sub_1804ED51C @ 0x1804ED51C (sub_1804ED51C.c)
 *     sub_1804EE358 @ 0x1804EE358 (sub_1804EE358.c)
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 *     sub_1804EDB90 @ 0x1804EDB90 (sub_1804EDB90.c)
 */

__int64 __fastcall sub_180043038(__int64 a1)
{
  _DWORD *v2; // rax
  int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rsi
  void *v6; // rcx
  _DWORD *v8; // rdx
  __int64 v9; // r8
  int v10; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  v2 = *(_DWORD **)(a1 + 1192);
  v3 = 0;
  if ( v2 )
    LODWORD(v2) = *v2;
  v4 = (int)v2;
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v8 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 1192) + 8LL) + 8 * v5);
    switch ( *v8 )
    {
      case 0:
        v9 = 0LL;
LABEL_14:
        v10 = sub_1804ED67C(a1, v8 + 1, v9);
LABEL_15:
        v3 = v10;
        break;
      case 1:
        v10 = sub_1804EDB90(a1, v8 + 1, v8 + 131);
        goto LABEL_15;
      case 2:
        v9 = 1LL;
        goto LABEL_14;
    }
    ++v5;
    if ( v3 < 0 )
      break;
  }
  v6 = *(void **)(a1 + 1192);
  if ( v6 )
  {
    sub_1800A7830(v6);
    *(_QWORD *)(a1 + 1192) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 1192) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return (unsigned int)v3;
}
