/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180007B9C
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800072D8 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18000761C (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 * Callees:
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180007D78 (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ??1?$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ @ 0x1800094E0 (--1-$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9418 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateLock::BuildFilename(StateSpace *a1, unsigned __int16 **a2)
{
  int StateSettingsFolder; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int16 *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  char *v12; // r8
  __int64 v13; // r9
  char *v14; // rcx
  unsigned __int16 *v15; // rax
  signed __int64 v16; // rdx
  char *v17; // rcx
  __int64 v18; // r9
  __int16 v19; // ax
  char *v20; // rax
  int v22; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v24; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 *Heap; // [rsp+68h] [rbp+20h] BYREF

  v24 = 0;
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(a1, 0LL, &v24);
  v5 = StateSettingsFolder;
  if ( StateSettingsFolder == -2147024774 )
  {
    v6 = v24 + 13;
    v24 = v6;
    v7 = (unsigned int)v6;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6);
    v8 = Heap;
    if ( Heap )
    {
      v25 = v24;
      v11 = StateSpace::GetStateSettingsFolder(a1, Heap, &v25);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v13 = 0LL;
        if ( v7 - 1 > 0x7FFFFFFE )
          v13 = 3221225485LL;
        if ( (int)v13 < 0 )
          goto LABEL_17;
        v14 = (char *)v7;
        v15 = v8;
        if ( v7 )
        {
          do
          {
            if ( !*v15 )
              break;
            ++v15;
            --v14;
          }
          while ( v14 );
        }
        v13 = v14 == 0LL ? 0xC000000D : 0;
        if ( v14 )
          v16 = v7 - (_QWORD)v14;
        else
LABEL_17:
          v16 = 0LL;
        if ( (int)v13 < 0 )
          goto LABEL_27;
        v12 = (char *)&v8[v16];
        v17 = (char *)(v7 - v16);
        if ( v7 != v16 )
        {
          v18 = 2147483646LL;
          v16 = (char *)L"\\roaming.lock" - v12;
          do
          {
            if ( !v18 )
              break;
            v19 = *(_WORD *)&v12[v16];
            if ( !v19 )
              break;
            *(_WORD *)v12 = v19;
            --v18;
            v12 += 2;
            --v17;
          }
          while ( v17 );
        }
        v20 = v12 - 2;
        if ( v17 )
          v20 = v12;
        *(_WORD *)v20 = 0;
        v13 = v17 == 0LL ? 0x80000005 : 0;
        if ( !v17 )
LABEL_27:
          wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)v16, (unsigned int)v12, (const char *)v13, v22);
        Heap = 0LL;
        v5 = 0;
        *a2 = v8;
        goto LABEL_29;
      }
      v10 = (unsigned int)v11;
      v9 = 220LL;
    }
    else
    {
      v5 = -2147024882;
      v9 = 217LL;
      v10 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)v10,
      v22);
LABEL_29:
    AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>::~AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>(&Heap);
    return v5;
  }
  if ( StateSettingsFolder < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)(unsigned int)StateSettingsFolder,
      v22);
  return v5;
}
