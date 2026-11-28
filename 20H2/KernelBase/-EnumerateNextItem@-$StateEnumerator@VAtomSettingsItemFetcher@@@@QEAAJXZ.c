/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x18000628C
 * Callers:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180006144 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800903A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

__int64 __fastcall StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  _DWORD *v4; // r14
  unsigned int v5; // ecx
  void *v6; // r14
  char v7; // bp
  unsigned __int64 v8; // rdi
  int v9; // r13d
  __int64 v10; // rsi
  int v11; // esi
  _DWORD *v13; // r15
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rax
  _BYTE *v18; // rax
  unsigned int v19; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = **(_DWORD **)(a1 + 24);
  if ( *(_DWORD *)(a1 + 16) < v2 )
    v3 = -1;
  else
    v3 = *(_DWORD *)(a1 + 16) - v2;
  v4 = *(_DWORD **)a1;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) >= v2 )
    v5 = v3;
  if ( !v4 || v5 < 0x1C )
    goto LABEL_17;
  v6 = v4 + 6;
  v7 = 0;
  v8 = ((unsigned __int64)v5 - 24) >> 1;
  while ( 1 )
  {
    v9 = 0;
    if ( v7 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    v10 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(v10 + 12) < *(_DWORD *)(v10 + 8) )
    {
      v13 = (_DWORD *)(*(_QWORD *)v10 + *(unsigned int *)(v10 + 12));
      v14 = (unsigned int)v13[2];
      if ( (unsigned int)v14 <= (int)v8 - 1 )
      {
        memcpy_0(v6, v13 + 3, 2 * v14);
        *((_WORD *)v6 + (unsigned int)v13[2]) = 0;
        v9 = 2;
        LODWORD(v8) = v13[2];
        *(_DWORD *)(v10 + 12) += (*v13 + 7) & 0xFFFFFFF8;
        v11 = 0;
      }
      else
      {
        LODWORD(v8) = v13[2];
        v11 = -2147024662;
      }
    }
    else
    {
      v11 = -2147024637;
    }
    if ( v7 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( v11 == -2147024637 )
      return 2147942659LL;
    if ( v11 >= 0 )
      break;
    if ( v7 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x166,
               (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               (const char *)0x54F,
               v19);
LABEL_17:
    LODWORD(v8) = 256;
    v6 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v7 = 1;
  }
  v15 = 2 * v8 + 26;
  **(_DWORD **)(a1 + 24) += v15;
  if ( v7 )
  {
    v18 = *(_BYTE **)(a1 + 32);
    if ( !*v18 )
      *v18 = 1;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 8);
    if ( v16 )
      *(_QWORD *)(v16 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v6;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v17 = *(_QWORD *)a1 + v15;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v17;
  }
  return 0LL;
}
