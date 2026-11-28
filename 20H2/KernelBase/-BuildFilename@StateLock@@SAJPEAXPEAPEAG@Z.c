/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18008D400
 * Callers:
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18008D370 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18010238C (-Register@StateLock@@SAJPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180086DAC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18008D590 (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801026AC (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateLock::BuildFilename(StateSpace *a1, unsigned __int16 **a2)
{
  int StateSettingsFolder; // ebx
  __int64 v5; // rax
  unsigned __int64 v6; // rsi
  unsigned __int16 *Heap; // rbx
  int v8; // edi
  char *v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  signed __int64 v13; // rdx
  char *v14; // rcx
  __int64 v15; // r9
  __int16 v16; // ax
  char *v17; // rax
  int v19; // [rsp+20h] [rbp-28h]
  char *v20; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v22; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v22) = 0;
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(a1, 0LL, (unsigned int *)&v22);
  if ( StateSettingsFolder == -2147024774 )
  {
    v5 = (unsigned int)((_DWORD)v22 + 13);
    LODWORD(v22) = v5;
    v6 = (unsigned int)v5;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
    if ( Heap )
    {
      v23 = (unsigned int)v22;
      v8 = StateSpace::GetStateSettingsFolder(a1, Heap, &v23);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xDE,
          (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
          (const char *)(unsigned int)v8,
          (int)"GetStateSettingsFolder",
          v20);
      }
      else
      {
        v10 = 0LL;
        if ( v6 - 1 > 0x7FFFFFFE )
          v10 = 3221225485LL;
        if ( (int)v10 < 0 )
          goto LABEL_28;
        v11 = (unsigned int)v6;
        v12 = Heap;
        if ( v6 )
        {
          do
          {
            if ( !*v12 )
              break;
            ++v12;
            --v11;
          }
          while ( v11 );
        }
        v10 = v11 == 0 ? 0xC000000D : 0;
        if ( v11 )
          v13 = v6 - v11;
        else
LABEL_28:
          v13 = 0LL;
        if ( (int)v10 < 0 )
          goto LABEL_29;
        v9 = (char *)&Heap[v13];
        v14 = (char *)(v6 - v13);
        if ( v6 != v13 )
        {
          v15 = 2147483646LL;
          v13 = (char *)L"\\roaming.lock" - v9;
          do
          {
            if ( !v15 )
              break;
            v16 = *(_WORD *)&v9[v13];
            if ( !v16 )
              break;
            *(_WORD *)v9 = v16;
            --v15;
            v9 += 2;
            --v14;
          }
          while ( v14 );
        }
        v17 = v9 - 2;
        if ( v14 )
          v17 = v9;
        *(_WORD *)v17 = 0;
        v10 = v14 == 0LL ? 0x80000005 : 0;
        if ( !v14 )
LABEL_29:
          wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)v13, (unsigned int)v9, (const char *)v10, v19);
        v8 = 0;
        *a2 = Heap;
        Heap = 0LL;
      }
    }
    else
    {
      LODWORD(v20) = (_DWORD)v22;
      v8 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xDB,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap %u",
        v20);
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(Heap);
    return (unsigned int)v8;
  }
  else
  {
    if ( StateSettingsFolder < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xD6,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)(unsigned int)StateSettingsFolder,
        (int)"GetStateSettingsFolder",
        v20);
    return (unsigned int)StateSettingsFolder;
  }
}
