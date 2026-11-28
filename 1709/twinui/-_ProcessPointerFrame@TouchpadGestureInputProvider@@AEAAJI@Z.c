/*
 * XREFs of ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441784
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441538 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441600 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441698 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::_ProcessPointerFrame(
        TouchpadGestureInputProvider *this,
        UINT32 pointerId)
{
  unsigned int LastError; // edi
  const char *v5; // r9
  unsigned __int64 v7; // rax
  POINTER_INFO *v8; // rax
  const char *v9; // r9
  POINTER_INFO *v10; // rbx
  unsigned int v11; // edx
  unsigned int frameId; // eax
  HRESULT v13; // eax
  HRESULT v14; // esi
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int numEntries; // [rsp+60h] [rbp+18h] BYREF
  unsigned int numPointers; // [rsp+68h] [rbp+20h] BYREF

  LastError = 0;
  numEntries = 0;
  numPointers = 0;
  if ( !GetPointerFrameInfoHistory(pointerId, &numEntries, &numPointers, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0xD0u,
             "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v5);
  if ( numEntries && numPointers )
  {
    v7 = 96LL * numEntries * numPointers;
    if ( !is_mul_ok(numEntries * numPointers, 0x60uLL) )
      v7 = -1LL;
    v8 = (POINTER_INFO *)operator new[](v7, &std::nothrow);
    v10 = v8;
    if ( v8 )
    {
      if ( GetPointerFrameInfoHistory(pointerId, &numEntries, &numPointers, v8) )
      {
        frameId = v10->frameId;
        if ( frameId > this->m_lastProcessedFrameId )
        {
          this->m_lastProcessedFrameId = frameId;
          this->m_lastProcessedPointerId = pointerId;
          v13 = ProcessPointerFramesInteractionContext(this->m_interactionContext, numEntries, numPointers, v10);
          v14 = v13;
          if ( v13 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0xDEu,
              "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
              v13);
          LastError = v14;
        }
        goto LABEL_16;
      }
      v11 = 215;
    }
    else
    {
      v11 = 214;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v11,
                  "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                  v9);
LABEL_16:
    operator delete[](v10);
    return LastError;
  }
  return 0LL;
}
