/*
 * XREFs of ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x1803F9804
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F9570 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall TouchpadGestureHandler::_AreAllPointersInContact(TouchpadGestureHandler *this, UINT32 pointerId)
{
  bool v3; // di
  HRESULT Error; // eax
  unsigned __int64 v5; // rax
  POINTER_INFO *v6; // rbx
  HRESULT v7; // r9d
  void *v8; // rcx
  unsigned int v9; // edx
  int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  POINTER_INFO *v13; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int numPointers; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+44h] [rbp+Ch]
  unsigned int numEntries; // [rsp+50h] [rbp+18h] BYREF

  v17 = HIDWORD(this);
  v3 = 1;
  numEntries = 0;
  numPointers = 0;
  if ( GetPointerFrameInfoHistory(pointerId, &numEntries, &numPointers, 0LL) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v5 = 96LL * numEntries * numPointers;
    if ( !is_mul_ok(numEntries * numPointers, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new[](v5, &std::nothrow);
    v7 = v6 == 0LL ? 0x8007000E : 0;
    v8 = retaddr;
    if ( v6 )
    {
      if ( GetPointerFrameInfoHistory(pointerId, &numEntries, &numPointers, v6) )
        v10 = 0;
      else
        v10 = ResultFromKnownLastError();
      v8 = retaddr;
      if ( v10 >= 0 )
      {
        v11 = 0;
        if ( numEntries * numPointers )
        {
          v12 = 0LL;
          do
          {
            if ( !v3 )
              break;
            v13 = &v6[v12];
            ++v11;
            ++v12;
            v3 = (v13->pointerFlags & 4) != 0;
          }
          while ( v11 < numEntries * numPointers );
        }
        goto LABEL_20;
      }
      v7 = v10;
      v9 = 264;
    }
    else
    {
      v9 = 261;
    }
    wil::details::in1diag3::_Log_Hr(
      v8,
      v9,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v7);
LABEL_20:
    operator delete[](v6);
    return v3;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0xFEu,
    "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
    Error);
  return v3;
}
