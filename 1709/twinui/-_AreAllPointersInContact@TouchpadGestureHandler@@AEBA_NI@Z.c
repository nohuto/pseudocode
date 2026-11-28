/*
 * XREFs of ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x180440DE0
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180440B60 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

bool __fastcall TouchpadGestureHandler::_AreAllPointersInContact(TouchpadGestureHandler *this, UINT32 pointerId)
{
  bool v3; // di
  HRESULT v4; // eax
  unsigned __int64 v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rbx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  int Error; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int numPointers; // [rsp+30h] [rbp+8h] BYREF
  int v17; // [rsp+34h] [rbp+Ch]
  unsigned int numEntries; // [rsp+40h] [rbp+18h] BYREF

  v17 = HIDWORD(this);
  numEntries = 0;
  numPointers = 0;
  v3 = 1;
  if ( GetPointerFrameInfoHistory(pointerId, &numEntries, &numPointers, 0LL)
    || (v4 = ResultFromKnownLastError(), v4 >= 0) )
  {
    v5 = 96LL * numEntries * numPointers;
    if ( !is_mul_ok(numEntries * numPointers, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new[](v5, &std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      if ( GetPointerFrameInfoHistory(pointerId, &numEntries, &numPointers, v6)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v11 = 0;
        if ( numEntries * numPointers )
        {
          v12 = 0LL;
          do
          {
            v13 = v12;
            if ( !v3 )
              break;
            ++v11;
            v12 += 96LL;
            v3 = (*(unsigned int *)((_BYTE *)&v7->pointerFlags + v13) & 4) != 0;
          }
          while ( v11 < numEntries * numPointers );
        }
        goto LABEL_16;
      }
      v8 = Error;
      v9 = 264;
    }
    else
    {
      v8 = -2147024882;
      v9 = 261;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v8);
LABEL_16:
    operator delete[](v7);
    return v3;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0xFEu,
    "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
    v4);
  return v3;
}
